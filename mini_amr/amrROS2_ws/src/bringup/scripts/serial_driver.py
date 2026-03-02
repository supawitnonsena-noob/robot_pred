#!/usr/bin/env python3
import rclpy
from rclpy.node import Node

from geometry_msgs.msg import Twist
from nav_msgs.msg import Odometry
from sensor_msgs.msg import Imu
from tf2_ros import TransformBroadcaster

import serial
import struct
import math

# ==============================================================================
# CONFIGURATION
# ==============================================================================
PKT_TX_LEN = 10      # ส่งไป Teensy (FF 01 06 01 vx vy wz cs)
PKT_RX_LEN = 24      # รับจาก Teensy (FF FF 17 ... cs)

def quaternion_from_euler(roll, pitch, yaw):
    """แปลง Euler Angles เป็น Quaternion"""
    qx = math.sin(roll/2) * math.cos(pitch/2) * math.cos(yaw/2) - math.cos(roll/2) * math.sin(pitch/2) * math.sin(yaw/2)
    qy = math.cos(roll/2) * math.sin(pitch/2) * math.cos(yaw/2) + math.sin(roll/2) * math.cos(pitch/2) * math.sin(yaw/2)
    qz = math.cos(roll/2) * math.cos(pitch/2) * math.sin(yaw/2) - math.sin(roll/2) * math.sin(pitch/2) * math.cos(yaw/2)
    qw = math.cos(roll/2) * math.cos(pitch/2) * math.cos(yaw/2) + math.sin(roll/2) * math.sin(pitch/2) * math.sin(yaw/2)
    return [qx, qy, qz, qw]

class SerialDriver(Node):

    def __init__(self):
        super().__init__('serial_driver')

        # Parameters
        self.declare_parameter('port', '/dev/ttyACM0')
        self.declare_parameter('baud', 115200)
        self.declare_parameter('frame_id', 'odom')
        self.declare_parameter('child_frame_id', 'base_footprint')
        self.declare_parameter('imu_frame_id', 'imu_link')

        self.port = self.get_parameter('port').value
        self.baud = self.get_parameter('baud').value
        self.frame_id = self.get_parameter('frame_id').value
        self.child_frame_id = self.get_parameter('child_frame_id').value
        self.imu_frame_id = self.get_parameter('imu_frame_id').value

        self.ser = None
        self.rx_buf = bytearray()
        
        # Odom State
        self.x = 0.0
        self.y = 0.0
        self.th = 0.0
        self.last_time = self.get_clock().now()

        # 1. แก้ไขชื่อ Topic ให้ตรงกับ EKF (odom_raw)
        self.odom_pub = self.create_publisher(Odometry, 'odom_raw', 10)
        self.imu_pub  = self.create_publisher(Imu, 'imu/data_raw', 10)
        
        self.create_subscription(Twist, 'cmd_vel', self.cmd_vel_cb, 10)

        # Timer loop 50Hz
        self.create_timer(0.02, self.loop)
        self.connect_serial()

    def connect_serial(self):
        try:
            if self.ser: self.ser.close()
            self.ser = serial.Serial(self.port, self.baud, timeout=0)
            self.get_logger().info(f'✅ Connected to {self.port}')
            self.rx_buf = bytearray() 
        except Exception as e:
            self.ser = None
            self.get_logger().warn(f'Waiting for serial... {e}')

    def loop(self):
        if self.ser is None or not self.ser.is_open:
            self.connect_serial()
            return

        try:
            n = self.ser.in_waiting
            if n > 0:
                self.rx_buf += self.ser.read(n)
        except Exception:
            self.ser = None
            return

        while len(self.rx_buf) >= PKT_RX_LEN:
            if self.rx_buf[0] != 0xFF or self.rx_buf[1] != 0xFF:
                self.rx_buf.pop(0)
                continue

            pkt = self.rx_buf[:PKT_RX_LEN]
            cs = sum(pkt[:-1]) & 0xFF
            if cs != pkt[-1]:
                self.rx_buf.pop(0)
                continue
            
            self.parse_packet(pkt)
            self.rx_buf = self.rx_buf[PKT_RX_LEN:]

    def parse_packet(self, pkt):
        now = self.get_clock().now()

        # --- IMU Section (Bytes 3-14) ---
        gx, gy, gz, ax, ay, az = struct.unpack('<hhhhhh', pkt[3:15])
        imu = Imu()
        imu.header.stamp = now.to_msg()
        imu.header.frame_id = self.imu_frame_id

        deg2rad = math.pi / 180.0
        imu.angular_velocity.x = (gx / 1000.0) * deg2rad
        imu.angular_velocity.y = (gy / 1000.0) * deg2rad
        imu.angular_velocity.z = (gz / 1000.0) * deg2rad

        g2acc = 9.80665
        imu.linear_acceleration.x = (ax / 1000.0) * g2acc
        imu.linear_acceleration.y = (ay / 1000.0) * g2acc
        imu.linear_acceleration.z = (az / 1000.0) * g2acc
        
        imu.orientation.w = 1.0
        # 2. แก้ไข IMU Covariance ให้เป็น Diagonal (3x3 Matrix)
        imu.orientation_covariance = [0.0]*9
        imu.orientation_covariance[0] = imu.orientation_covariance[4] = imu.orientation_covariance[8] = 0.01
        imu.angular_velocity_covariance = [0.0]*9
        imu.angular_velocity_covariance[0] = imu.angular_velocity_covariance[4] = imu.angular_velocity_covariance[8] = 0.001
        imu.linear_acceleration_covariance = [0.0]*9
        imu.linear_acceleration_covariance[0] = imu.linear_acceleration_covariance[4] = imu.linear_acceleration_covariance[8] = 0.1 
        
        self.imu_pub.publish(imu)

        # --- Odometry Section (Bytes 15-20) ---
        vx_raw, vy_raw, wz_raw = struct.unpack('<hhh', pkt[15:21])
        vx = (vx_raw / 1000.0)*1.0688
        vy = 0.0  # Differential Drive หุ่นสไลด์ข้างไม่ได้
        angular_scale = 1.0
        wz = (wz_raw / 1000.0)*-1.0

        # 3. แก้ไข Safety dt ป้องกัน NaN Error
        dt = (now - self.last_time).nanoseconds * 1e-9
        if dt <= 0 or dt > 0.1:
            dt = 0.02  # ค่า Default ที่ 50Hz
        self.last_time = now

        # Integration
        delta_x = (vx * math.cos(self.th) - vy * math.sin(self.th)) * dt
        delta_y = (vx * math.sin(self.th) + vy * math.cos(self.th)) * dt
        delta_th = wz * dt

        self.x += delta_x
        self.y += delta_y
        self.th += delta_th

        q = quaternion_from_euler(0, 0, self.th)

        odom = Odometry()
        odom.header.stamp = now.to_msg()
        odom.header.frame_id = self.frame_id
        odom.child_frame_id = self.child_frame_id
        
        odom.pose.pose.position.x = self.x
        odom.pose.pose.position.y = self.y
        odom.pose.pose.orientation.x = q[0]
        odom.pose.pose.orientation.y = q[1]
        odom.pose.pose.orientation.z = q[2]
        odom.pose.pose.orientation.w = q[3]
        
        odom.twist.twist.linear.x = vx
        odom.twist.twist.linear.y = vy
        odom.twist.twist.angular.z = wz

        # 4. แก้ไข Odom Covariance ให้เป็น Diagonal (6x6 Matrix)
        p_cov = [0.0] * 36
        for i in [0, 7, 14, 21, 28, 35]: p_cov[i] = 0.01
        odom.pose.covariance = p_cov
        
        t_cov = [0.0] * 36
        for i in [0, 7, 14, 21, 28, 35]: t_cov[i] = 0.01
        odom.twist.covariance = t_cov

        # 🔥 [NEW] แจ้งเตือนสถานะ Modbus หลุด/มอเตอร์หยุดทำงาน
        drive_status = pkt[22]
        if drive_status == 0:
            # ใช้ throttle_duration_sec เพื่อไม่ให้ข้อความสแปมเต็มหน้าจอ (เตือนทุกๆ 2 วินาที)
            self.get_logger().warn('⚠️ ALERT: Drive stopped or Modbus RS485 disconnected!', throttle_duration_sec=2.0)

        self.odom_pub.publish(odom)

    def cmd_vel_cb(self, msg: Twist):
        if self.ser is None or not self.ser.is_open: return
        
        # 🔥 [FIXED] ชดเชยความเร็วและนำตัวแปรที่ชดเชยแล้ว (linear_calibrated) ไปใช้จริง
        linear_calibrated = msg.linear.x * 1.0688
        vx = int(linear_calibrated * 1000) 
        
        vy = int(msg.linear.y * 1000)
        wz = int(msg.angular.z * 1000)
        
        payload = struct.pack('<hhh', vx, vy, wz)
        pkt = bytearray([0xFF, 0x01, 0x06, 0x01]) + payload
        pkt.append(sum(pkt) & 0xFF)
        
        try:
            self.ser.write(pkt)
        except Exception:
            self.ser = None

def main(args=None):
    rclpy.init(args=args)
    node = SerialDriver()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()