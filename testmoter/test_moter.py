import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist

class VelocityRampTest(Node):
    def __init__(self):
        super().__init__('velocity_ramp_test')
        # สร้าง Publisher ส่งค่าไปที่ /cmd_vel
        self.publisher_ = self.create_publisher(Twist, '/cmd_vel', 10)
        
        # ตั้งค่าเวลาให้ทำงานทุกๆ 0.1 วินาที (10 Hz)
        self.timer_period = 0.1  
        self.timer = self.create_timer(self.timer_period, self.timer_callback)

        # === พารามิเตอร์ที่คุณสามารถปรับจูนได้ ===
        self.target_speed = 0.9      # ความเร็วสูงสุดที่ต้องการเทส (m/s)
        self.accel_step = 0.05       # สเต็ปการเร่งความเร็ว (เพิ่ม 0.02 m/s ทุกๆ 0.1 วิ)
        self.hold_ticks = 100         # เวลาที่วิ่งแช่ความเร็ว (30 ticks = 3 วินาที)
        # ==================================

        self.current_speed = 0.0
        self.current_ticks = 0
        self.state = 'RAMPING'       # สถานะเริ่มต้น: ไต่ความเร็ว
        
        self.get_logger().info('🚀 Starting Ramp Test... Stand clear!')

    def timer_callback(self):
        msg = Twist()

        if self.state == 'RAMPING':
            self.current_speed += self.accel_step
            self.get_logger().info(f'📈 Accelerating... Speed: {self.current_speed:.2f} m/s')
            
            if self.current_speed >= self.target_speed:
                self.current_speed = self.target_speed
                self.state = 'HOLDING'
                self.get_logger().info(f'✅ Reached target speed: {self.target_speed} m/s. Holding for 3 seconds...')

        elif self.state == 'HOLDING':
            self.current_ticks += 1
            if self.current_ticks >= self.hold_ticks:
                self.state = 'STOPPED'
                self.current_speed = 0.0
                # แจ้งเตือนจังหวะเบรก!
                self.get_logger().warning('🛑 !!! STOP COMMAND SENT !!! MARK THE FLOOR NOW !!!')

        elif self.state == 'STOPPED':
            self.current_speed = 0.0
            self.current_ticks += 1
            # ส่งคำสั่งหยุดย้ำๆ ไปอีก 1 วินาทีเพื่อความชัวร์ แล้วปิดการทำงาน
            if self.current_ticks > self.hold_ticks + 10:
                self.get_logger().info('🏁 Test finished. Shutting down node.')
                rclpy.shutdown()

        # นำค่าความเร็วใส่ลงในแกน X (เดินหน้า)
        msg.linear.x = self.current_speed
        self.publisher_.publish(msg)

def main(args=None):
    rclpy.init(args=args)
    node = VelocityRampTest()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()

if __name__ == '__main__':
    main()