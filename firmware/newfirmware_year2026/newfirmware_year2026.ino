#include <Arduino.h>
#include <ModbusMaster.h>
#include "Kinematics.h"
#include "JY901_Serial.h"
#include "Encoder2RPM.h"

// ================================================================
// CONFIG
// ================================================================
#define COUNTS_PER_REV        16823   
#define MAX_RPM               100
#define WHEEL_DIAMETER        0.165
#define LR_WHEELS_DISTANCE    0.323 
#define FR_WHEELS_DISTANCE    0.30

// ================================================================
// PINS & SERIAL
// ================================================================
#define TEENSY_LED_PIN        13
#define TEENSY_RS485_DIR_PIN  37  
#define MODBUS_SERIAL         Serial2   
#define IMU_SERIAL            Serial3   
#define ROS_SERIAL            Serial    

// ================================================================
// MODBUS CONSTANTS
// ================================================================
#define REG_MODE           0x200D 
#define REG_CONTROL        0x200E 
#define REG_ACCDEC         0x2080 
#define REG_SPEED_L        0x2088 
#define REG_ENCODER_START  0x20A7 
#define DRIVE_ENABLE_VAL   0x08
#define DRIVE_DISABLE_VAL  0x07
#define DRIVE_CLEAR_VAL    0x06
#define MODE_VELOCITY      0x03

// ================================================================
// OBJECTS
// ================================================================
Kinematics kinematics(Kinematics::DIFFERENTIAL_DRIVE, MAX_RPM, WHEEL_DIAMETER, FR_WHEELS_DISTANCE, LR_WHEELS_DISTANCE);
ModbusMaster modbus;
Encoder2RPM enc_l(COUNTS_PER_REV);
Encoder2RPM enc_r(COUNTS_PER_REV);

// ================================================================
// VARIABLES
// ================================================================
enum DriveState { DRIVE_INIT, DRIVE_IDLE, DRIVE_CLEAR, DRIVE_ENABLE, DRIVE_RUN, DRIVE_ESTOP };
DriveState drive_state = DRIVE_INIT;
bool state_cmd_sent = false;
bool b_EnableDrive = true; 

float req_vx = 0, req_wz = 0;
float rpm_l = 0, rpm_r = 0;
uint8_t frame_counter = 0;

uint8_t pkg_data[24]; 

elapsedMicros t_control, t_modbus, t_imu, t_send;
elapsedMillis t_state_delay;

elapsedMillis t_ros_timeout;            
#define ROS_TIMEOUT_MS  500

// 🔥 [NEW] ตัวแปรสำหรับเช็คการหลุดของ Modbus (Watchdog)
elapsedMillis t_modbus_timeout; 
#define MODBUS_TIMEOUT_MS 1000  // ตัดสินใจว่าหลุดถ้าไม่ได้ยินเสียงตอบรับนาน 1 วินาที
bool is_modbus_connected = false;

#define CONTROL_PERIOD_US 20000
#define MODBUS_PERIOD_US  50000
#define IMU_PERIOD_US     20000
#define SEND_PERIOD_US    20000
#define CLEAR_DELAY_MS    200
#define ENABLE_DELAY_MS   200

// ================================================================
// HELPER FUNCTIONS
// ================================================================
void preTransmission() { digitalWrite(TEENSY_RS485_DIR_PIN, HIGH); delayMicroseconds(50); }
void postTransmission() { delayMicroseconds(50); digitalWrite(TEENSY_RS485_DIR_PIN, LOW); }
bool emergency_active() { return false; }

// ================================================================
// TASKS
// ================================================================
void serial_rx_task() {
  static uint8_t buf[11];
  static uint8_t idx = 0;

  while (ROS_SERIAL.available()) {
    uint8_t b = ROS_SERIAL.read();
    if (idx == 0 && b != 0xFF) continue;
    buf[idx++] = b;
    
    if (idx >= 11) {
      uint8_t cs = 0;
      for (int i = 0; i < 10; i++) cs += buf[i]; 

      if (cs == buf[10] && buf[1] == 0x01) {
        int16_t vx_in = buf[4] | (buf[5] << 8);
        int16_t wz_in = buf[8] | (buf[9] << 8);
        
        req_vx = vx_in / 1000.0f;
        req_wz = wz_in / 1000.0f;
        b_EnableDrive = true;

        t_ros_timeout = 0;
      }
      idx = 0;
    }
  }
}

void drive_state_machine() {
  static int16_t last_rpm_l = 0, last_rpm_r = 0;

  // 🔥 [NEW] ระบบป้องกันสายหลุด (Auto-Reconnect Logic)
  // เช็คก่อนเลยว่าสายหลุดไหม ถ้าหลุดให้ตัดเข้าโหมดปลอดภัยและรอจนกว่าจะต่อใหม่
  if (t_modbus_timeout > MODBUS_TIMEOUT_MS) {
    if (is_modbus_connected) {
      is_modbus_connected = false;
      rpm_l = 0; 
      rpm_r = 0;
      last_rpm_l = 0;             // เคลียร์ค่าคำสั่งล่าสุดด้วย
      last_rpm_r = 0;
      drive_state = DRIVE_INIT;   // รีเซ็ต State กลับไปจุดเริ่มต้น เพื่อให้พร้อม Init ใหม่ตอนสายต่อกลับมา
    }
    return; // ⛔ บล็อคไม่ให้รันคำสั่ง State Machine ด้านล่าง จนกว่าสายจะต่อติด
  }

  if (emergency_active()) {
    if (drive_state != DRIVE_ESTOP) {
      modbus.writeSingleRegister(REG_CONTROL, DRIVE_DISABLE_VAL);
      drive_state = DRIVE_ESTOP;
      b_EnableDrive = false;
    }
    return;
  }

  switch (drive_state) {
    case DRIVE_INIT:
      modbus.writeSingleRegister(REG_MODE, MODE_VELOCITY); delay(10);
      modbus.writeSingleRegister(REG_CONTROL, DRIVE_DISABLE_VAL);
      modbus.setTransmitBuffer(0, 0); 
      modbus.setTransmitBuffer(1, 0);
      modbus.writeMultipleRegisters(REG_SPEED_L, 2);
      drive_state = DRIVE_CLEAR; 
      break;

    case DRIVE_IDLE:
      if (b_EnableDrive) drive_state = DRIVE_CLEAR;
      break;

    case DRIVE_CLEAR:
      if (!state_cmd_sent) { modbus.writeSingleRegister(REG_CONTROL, DRIVE_CLEAR_VAL); t_state_delay = 0; state_cmd_sent = true; }
      if (t_state_delay >= CLEAR_DELAY_MS) { modbus.writeSingleRegister(REG_ACCDEC, 100); drive_state = DRIVE_ENABLE; state_cmd_sent = false; }
      break;

    case DRIVE_ENABLE:
      if (!state_cmd_sent) { modbus.writeSingleRegister(REG_CONTROL, DRIVE_ENABLE_VAL); t_state_delay = 0; state_cmd_sent = true; }
      if (t_state_delay >= ENABLE_DELAY_MS) { drive_state = DRIVE_RUN; state_cmd_sent = false; }
      break;

    case DRIVE_RUN: {
      if (!b_EnableDrive) { modbus.writeSingleRegister(REG_CONTROL, DRIVE_DISABLE_VAL); drive_state = DRIVE_IDLE; break; }
      
      // --- Safety Logic ---
      float target_vx = req_vx;          
      float target_wz = req_wz;

      if (t_ros_timeout > ROS_TIMEOUT_MS) { 
        target_vx = 0;                   
        target_wz = 0;                   
      }
      
      auto rpm = kinematics.getRPM(target_vx, 0, -target_wz); 
      int16_t cmd_l = rpm.motor1;    
      int16_t cmd_r = -rpm.motor2;   

      if (cmd_l != last_rpm_l || cmd_r != last_rpm_r) {
        modbus.setTransmitBuffer(0, cmd_r); 
        modbus.setTransmitBuffer(1, cmd_l); 
        modbus.writeMultipleRegisters(REG_SPEED_L, 2);
        last_rpm_l = cmd_l; last_rpm_r = cmd_r;
      }
    } break;

    case DRIVE_ESTOP:
      if (!emergency_active()) drive_state = DRIVE_IDLE;
      break;
  }
}

void modbus_task() {
  // 🔥 [NEW] ถ้าอ่านสำเร็จ แปลว่าสายยังเชื่อมต่ออยู่
  if (modbus.readHoldingRegisters(REG_ENCODER_START, 4) == modbus.ku8MBSuccess) {
    uint32_t raw_l = (uint32_t)modbus.getResponseBuffer(2) << 16 | (uint32_t)modbus.getResponseBuffer(3);
    uint32_t raw_r = (uint32_t)modbus.getResponseBuffer(0) << 16 | (uint32_t)modbus.getResponseBuffer(1);
    
    rpm_l = enc_l.getRPM((int32_t)raw_l);
    rpm_r = enc_r.getRPM((int32_t)raw_r); 
    
    // 🔥 [NEW] รีเซ็ต Watchdog Timeout ทันที
    t_modbus_timeout = 0; 
    is_modbus_connected = true;
  }
}

void imu_task() {
  JY901.receiveSerialData();

  int16_t gx = (int16_t)(JY901.getGyroX() * 1000);
  int16_t gy = (int16_t)(JY901.getGyroY() * 1000);
  int16_t gz = (int16_t)(JY901.getGyroZ() * 1000);

  int16_t ax = (int16_t)(JY901.getAccX() * 1000);
  int16_t ay = (int16_t)(JY901.getAccY() * 1000);
  int16_t az = (int16_t)(JY901.getAccZ() * 1000);

  pkg_data[3]  = gx & 0xFF; pkg_data[4]  = gx >> 8;
  pkg_data[5]  = gy & 0xFF; pkg_data[6]  = gy >> 8;
  pkg_data[7]  = gz & 0xFF; pkg_data[8]  = gz >> 8;
  
  pkg_data[9]  = ax & 0xFF; pkg_data[10] = ax >> 8;
  pkg_data[11] = ay & 0xFF; pkg_data[12] = ay >> 8;
  pkg_data[13] = az & 0xFF; pkg_data[14] = az >> 8;
}

void send_task() {
  pkg_data[0] = 0xFF;
  pkg_data[1] = 0xFF;
  pkg_data[2] = 23; 

  auto vel = kinematics.getVelocities(rpm_l, -rpm_r, 0, 0); 
  int16_t vx = vel.linear_x * 1000;
  int16_t vy = 0; 
  int16_t wz = vel.angular_z * 1000;

  pkg_data[15] = vx & 0xFF; pkg_data[16] = vx >> 8;
  pkg_data[17] = vy & 0xFF; pkg_data[18] = vy >> 8;
  pkg_data[19] = wz & 0xFF; pkg_data[20] = wz >> 8;

  pkg_data[21] = frame_counter++;
  
  // 🔥 [NEW OPTIONAL] คุณสามารถประยุกต์ใช้ pkg_data[22] ส่งสถานะ is_modbus_connected กลับไป ROS ได้ด้วยถ้าต้องการครับ
  // แต่ผมคงโค้ดเดิมของคุณไว้ เพื่อไม่ให้กระทบฝั่ง Python
  pkg_data[22] = (drive_state == DRIVE_RUN) ? 1 : 0; 

  uint8_t cs = 0;
  for (int j = 0; j < 23; j++) cs += pkg_data[j];
  pkg_data[23] = cs;

  ROS_SERIAL.write(pkg_data, 24);
}

// ================================================================
// MAIN
// ================================================================
void setup() {
  ROS_SERIAL.begin(115200);
  MODBUS_SERIAL.begin(115200);  
  IMU_SERIAL.begin(115200);     

  pinMode(TEENSY_LED_PIN, OUTPUT);
  pinMode(TEENSY_RS485_DIR_PIN, OUTPUT);
  digitalWrite(TEENSY_RS485_DIR_PIN, LOW);

  modbus.begin(1, MODBUS_SERIAL);
  modbus.preTransmission(preTransmission);
  modbus.postTransmission(postTransmission);

  JY901.attach(IMU_SERIAL);
  
  delay(500);
  IMU_SERIAL.write(0xFF); IMU_SERIAL.write(0xAA); IMU_SERIAL.write(0x24); 
  IMU_SERIAL.write(0x01); IMU_SERIAL.write(0x00); 
  delay(100);
  IMU_SERIAL.write(0xFF); IMU_SERIAL.write(0xAA); IMU_SERIAL.write(0x01); 
  IMU_SERIAL.write(0x01); IMU_SERIAL.write(0x00); 
  
  delay(1000); 
  modbus.writeSingleRegister(REG_MODE, MODE_VELOCITY); delay(100);
  modbus.writeSingleRegister(REG_CONTROL, DRIVE_DISABLE_VAL); 
}

void loop() {
  serial_rx_task();
  if (t_control >= CONTROL_PERIOD_US) { t_control -= CONTROL_PERIOD_US; drive_state_machine(); }
  if (t_modbus >= MODBUS_PERIOD_US)  { t_modbus -= MODBUS_PERIOD_US; modbus_task(); }
  if (t_imu >= IMU_PERIOD_US)         { t_imu -= IMU_PERIOD_US; imu_task(); }
  if (t_send >= SEND_PERIOD_US)       { t_send -= SEND_PERIOD_US; send_task(); digitalWrite(TEENSY_LED_PIN, !digitalRead(TEENSY_LED_PIN)); }
}