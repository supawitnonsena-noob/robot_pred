#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from geometry_msgs.msg import Twist
import pygame
import math
import random
import time

# ==========================================
# ⚙️ CONFIGURATION 
# ==========================================
BG_COLOR = (255, 255, 255)    
CAT_COLOR = (50, 180, 255)    

EYE_SIZE = 220                
EYE_RADIUS = 60               
EYE_SPACING_X = 260           
EYE_POS_Y_OFFSET = 30         

EAR_SIZE = 200                
EAR_HEIGHT = 160              
EAR_SPACING_X = 320           
EAR_POS_Y_OFFSET = -250       
EAR_RADIUS = 30               
BASE_EAR_TILT = 30            

WHISKER_LEN = 160             
WHISKER_WIDTH = 25            
WHISKER_SPACING_X = 460       
WHISKER_POS_Y_OFFSET = 50     
WHISKER_ANGLE_FAN = 20        

MOUTH_RADIUS = 100            
MOUTH_THICKNESS = 35          
MOUTH_POS_Y_OFFSET = 240      

# --- การเคลื่อนไหว (ปรับแต่งทิศทางใหม่ที่นี่) ---
SMOOTH_FACTOR = 0.15          
EYE_MOVE_SCALE_X = 120.0      # เพิ่มความไวการมอง
EYE_MOVE_SCALE_Y = 60.0       
EAR_TILT_SCALE = 25.0         
WHISKER_TILT_SCALE = 18.0     
WHISKER_SWEEP_SCALE = 10.0    

# ==========================================
# 📐 Helper Functions
# ==========================================
def rotate_point(point, center, angle_deg):
    angle_rad = math.radians(angle_deg)
    ox, oy = center
    px, py = point
    qx = ox + math.cos(angle_rad) * (px - ox) - math.sin(angle_rad) * (py - oy)
    qy = oy + math.sin(angle_rad) * (px - ox) + math.cos(angle_rad) * (py - oy)
    return qx, qy

def draw_rounded_line(surface, color, start, end, width):
    pygame.draw.line(surface, color, start, end, width)
    pygame.draw.circle(surface, color, (int(start[0]), int(start[1])), width // 2)
    pygame.draw.circle(surface, color, (int(end[0]), int(end[1])), width // 2)

# ==========================================
# 🤖 Main Node Class
# ==========================================
class RobotFaceCat(Node):
    def __init__(self):
        super().__init__('robot_face_cat_node')
        self.get_logger().info('🐱 Cat Face: Fixed Inverted Direction & Blink!')

        self.create_subscription(Twist, '/cmd_vel', self.cmd_vel_callback, 10)
        self.target_vx = 0.0
        self.target_wz = 0.0
        self.current_vx = 0.0
        self.current_wz = 0.0

        pygame.init()
        self.screen = pygame.display.set_mode((0, 0), pygame.FULLSCREEN)
        self.cx = self.screen.get_width() // 2
        self.cy = self.screen.get_height() // 2
        pygame.mouse.set_visible(False) 

        # --- ระบบกระพริบตา ---
        self.is_blinking = False
        self.blink_start_time = 0.0
        self.blink_duration = 0.4   # 🔥 เพิ่มเป็น 0.4 วินาทีให้เห็นชัดขึ้น
        self.next_blink_time = time.time() + random.uniform(2.0, 5.0)

        self.create_timer(0.033, self.update_display)

    def cmd_vel_callback(self, msg):
        self.target_vx = msg.linear.x
        self.target_wz = msg.angular.z

    def update_physics(self):
        self.current_vx += (self.target_vx - self.current_vx) * SMOOTH_FACTOR
        self.current_wz += (self.target_wz - self.current_wz) * SMOOTH_FACTOR

    def update_blink_state(self):
        current_time = time.time()
        if not self.is_blinking:
            if current_time >= self.next_blink_time:
                self.is_blinking = True
                self.blink_start_time = current_time
        else:
            if current_time - self.blink_start_time >= self.blink_duration:
                self.is_blinking = False
                self.next_blink_time = current_time + random.uniform(2.0, 5.0)

    def draw_ear(self, side, tilt_from_movement):
        pivot_x = self.cx + (EAR_SPACING_X * side)
        pivot_y = self.cy + EAR_POS_Y_OFFSET + (EAR_HEIGHT // 2)
        p1 = (pivot_x - (EAR_SIZE // 2), pivot_y)             
        p2 = (pivot_x + (EAR_SIZE // 2), pivot_y)             
        p3 = (pivot_x, pivot_y - EAR_HEIGHT)                  
        
        # 🔥 แก้ทิศทางหู: หันไปทางเดียวกับที่เลี้ยว
        final_angle = (BASE_EAR_TILT * side) + (tilt_from_movement)

        rp1 = rotate_point(p1, (pivot_x, pivot_y), final_angle)
        rp2 = rotate_point(p2, (pivot_x, pivot_y), final_angle)
        rp3 = rotate_point(p3, (pivot_x, pivot_y), final_angle)
        draw_rounded_line(self.screen, CAT_COLOR, rp1, rp2, EAR_RADIUS * 2)
        draw_rounded_line(self.screen, CAT_COLOR, rp2, rp3, EAR_RADIUS * 2)
        draw_rounded_line(self.screen, CAT_COLOR, rp3, rp1, EAR_RADIUS * 2)
        pygame.draw.polygon(self.screen, CAT_COLOR, [rp1, rp2, rp3])

    def draw_whiskers(self, side, tilt_angle, sweep_angle):
        center_x = self.cx + (WHISKER_SPACING_X * side)
        center_y = self.cy + WHISKER_POS_Y_OFFSET
        
        # 🔥 แก้ทิศทางหนวด: กระดิกไปทางเดียวกับที่เลี้ยว
        total_angle = tilt_angle + (sweep_angle * -side)

        for i in [-1, 0, 1]:
            start_x = center_x
            start_y = center_y + (i * 50) 
            base_angle = i * WHISKER_ANGLE_FAN
            final_angle = base_angle + total_angle
            end_x = start_x + (WHISKER_LEN * math.cos(math.radians(final_angle)) * side)
            end_y = start_y + (WHISKER_LEN * math.sin(math.radians(final_angle)))
            draw_rounded_line(self.screen, CAT_COLOR, (start_x, start_y), (end_x, end_y), WHISKER_WIDTH)

    def update_display(self):
        for event in pygame.event.get():
            if event.type == pygame.KEYDOWN and event.key == pygame.K_ESCAPE:
                rclpy.shutdown()
                return

        self.update_physics()
        self.update_blink_state()
        self.screen.fill(BG_COLOR)

        # 🔥 แก้ทิศทางตา: มองไปทางเดียวกับที่เลี้ยว (ลบเครื่องหมายลบหน้า wz ออก)
        eye_off_x = self.current_wz * EYE_MOVE_SCALE_X
        eye_off_y = -self.current_vx * EYE_MOVE_SCALE_Y
        
        ear_tilt = self.current_wz * EAR_TILT_SCALE
        whisker_tilt = self.current_wz * WHISKER_TILT_SCALE
        whisker_sweep = abs(self.current_vx) * WHISKER_SWEEP_SCALE

        self.draw_ear(-1, ear_tilt)
        self.draw_ear(1, ear_tilt)

        # วาดปาก
        mouth_y = self.cy + MOUTH_POS_Y_OFFSET
        pygame.draw.circle(self.screen, CAT_COLOR, (self.cx, mouth_y), MOUTH_RADIUS)
        pygame.draw.circle(self.screen, BG_COLOR, (self.cx, mouth_y), MOUTH_RADIUS - MOUTH_THICKNESS)
        pygame.draw.rect(self.screen, BG_COLOR, (self.cx - MOUTH_RADIUS - 10, mouth_y - MOUTH_RADIUS - 10, (MOUTH_RADIUS * 2) + 20, MOUTH_RADIUS + 10))
        tip_x_left = self.cx - MOUTH_RADIUS + (MOUTH_THICKNESS // 2)
        tip_x_right = self.cx + MOUTH_RADIUS - (MOUTH_THICKNESS // 2)
        pygame.draw.circle(self.screen, CAT_COLOR, (int(tip_x_left), int(mouth_y)), MOUTH_THICKNESS // 2)
        pygame.draw.circle(self.screen, CAT_COLOR, (int(tip_x_right), int(mouth_y)), MOUTH_THICKNESS // 2)

        self.draw_whiskers(-1, whisker_tilt, whisker_sweep)
        self.draw_whiskers(1, whisker_tilt, whisker_sweep)

        # วาดตา (ลืมตา / หลับตา)
        if self.is_blinking:
            blink_thickness = 40
            # ตาซ้าย
            draw_rounded_line(self.screen, CAT_COLOR, 
                (self.cx - EYE_SPACING_X - (EYE_SIZE//2) + eye_off_x, self.cy + EYE_POS_Y_OFFSET + eye_off_y),
                (self.cx - EYE_SPACING_X + (EYE_SIZE//2) + eye_off_x, self.cy + EYE_POS_Y_OFFSET + eye_off_y), blink_thickness)
            # ตาขวา
            draw_rounded_line(self.screen, CAT_COLOR, 
                (self.cx + EYE_SPACING_X - (EYE_SIZE//2) + eye_off_x, self.cy + EYE_POS_Y_OFFSET + eye_off_y),
                (self.cx + EYE_SPACING_X + (EYE_SIZE//2) + eye_off_x, self.cy + EYE_POS_Y_OFFSET + eye_off_y), blink_thickness)
        else:
            # ตาซ้ายปกติ
            pygame.draw.rect(self.screen, CAT_COLOR, (self.cx - EYE_SPACING_X - (EYE_SIZE//2) + eye_off_x, self.cy + EYE_POS_Y_OFFSET - (EYE_SIZE//2) + eye_off_y, EYE_SIZE, EYE_SIZE), border_radius=EYE_RADIUS)
            # ตาขวาปกติ
            pygame.draw.rect(self.screen, CAT_COLOR, (self.cx + EYE_SPACING_X - (EYE_SIZE//2) + eye_off_x, self.cy + EYE_POS_Y_OFFSET - (EYE_SIZE//2) + eye_off_y, EYE_SIZE, EYE_SIZE), border_radius=EYE_RADIUS)

        pygame.display.flip()

def main(args=None):
    rclpy.init(args=args)
    node = RobotFaceCat()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        pygame.quit()
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()