import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist

class VelocitySmoothStopTest(Node):
    def __init__(self):
        super().__init__('velocity_smooth_stop_test')
        self.publisher_ = self.create_publisher(Twist, '/cmd_vel', 10)
        
        self.timer_period = 0.1  # 10 Hz
        self.timer = self.create_timer(self.timer_period, self.timer_callback)

        # === พารามิเตอร์ปรับจูนได้ ===
        self.target_speed = 0.9      # ความเร็วสูงสุด (m/s)
        self.accel_step = 0.01       # สเต็ปการเร่ง (m/s ทุก 0.1 วิ)
        self.decel_step = 0.01       # สเต็ปการผ่อน (ยิ่งน้อยยิ่งหยุดสมูท)
        self.hold_ticks = 100        # วิ่งแช่ความเร็ว 10 วินาที
        # ==========================

        self.current_speed = 0.0
        self.current_ticks = 0
        self.state = 'RAMPING'       # สถานะ: RAMPING -> HOLDING -> BRAKING -> STOPPED
        
        self.get_logger().info('🚀 Starting Smooth Ramp Test... Safety first!')

    def timer_callback(self):
        msg = Twist()

        # 1. ช่วงเร่งความเร็ว
        if self.state == 'RAMPING':
            self.current_speed += self.accel_step
            if self.current_speed >= self.target_speed:
                self.current_speed = self.target_speed
                self.state = 'HOLDING'
                self.get_logger().info(f'✅ Target reached. Holding for {self.hold_ticks/10}s...')

        # 2. ช่วงวิ่งคงที่
        elif self.state == 'HOLDING':
            self.current_ticks += 1
            if self.current_ticks >= self.hold_ticks:
                self.state = 'BRAKING'
                self.get_logger().warning('📉 Beginning Smooth Deceleration...')

        # 3. ช่วงค่อยๆ ผ่อนความเร็ว (Smooth Stop)
        elif self.state == 'BRAKING':
            self.current_speed -= self.decel_step
            self.get_logger().info(f'⏳ Slowing down... Speed: {self.current_speed:.2f} m/s')
            
            if self.current_speed <= 0.0:
                self.current_speed = 0.0
                self.state = 'STOPPED'
                self.current_ticks = 0 # Reset เพื่อใช้นับช่วงจบ
                self.get_logger().success('🏁 Soft Stop Complete.')

        # 4. หยุดสนิทและปิดโปรแกรม
        elif self.state == 'STOPPED':
            self.current_speed = 0.0
            self.current_ticks += 1
            if self.current_ticks > 10: # ส่ง 0 ย้ำอีก 1 วินาที
                rclpy.shutdown()

        msg.linear.x = self.current_speed
        self.publisher_.publish(msg)

def main(args=None):
    rclpy.init(args=args)
    node = VelocitySmoothStopTest()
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