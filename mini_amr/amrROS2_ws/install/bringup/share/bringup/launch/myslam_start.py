import os
from launch import LaunchDescription
from launch_ros.actions import LifecycleNode
from launch.actions import RegisterEventHandler, EmitEvent
from launch.events import matches_action
from launch_ros.events.lifecycle import ChangeState
from lifecycle_msgs.msg import Transition
import launch_ros.event_handlers  # <--- เพิ่มบรรทัดนี้เพื่อแก้ Error 'launch_ros' is not defined

def generate_launch_description():
    # ใช้ Path ตรงตามที่คุณตั้งไว้ 
    config_path = os.path.expanduser('~/workspaces/mini_amr/amrROS2_ws/src/bringup/config/myslamconfig.yaml')

    # 1. ประกาศตัว Node
    slam_node = LifecycleNode(
        package='slam_toolbox',
        executable='async_slam_toolbox_node',
        name='slam_toolbox',
        output='screen',
        namespace='',
        parameters=[
            config_path,
            {'use_lifecycle_manager': False}
        ],
        remappings=[
            ('/odom', '/odometry/filtered'), # บังคับใช้ Filtered Odom ตามที่คุณต้องการ 
            ('/scan', '/scan')
        ]
    )

    # 2. สั่ง Configure ทันทีที่เริ่มรัน
    configure_event = EmitEvent(
        event=ChangeState(
            lifecycle_node_matcher=matches_action(slam_node),
            transition_id=Transition.TRANSITION_CONFIGURE,
        )
    )

    # 3. สั่ง Activate ทันทีหลังจาก Configure สำเร็จ (Inactive -> Active)
    activate_event = RegisterEventHandler(
        event_handler=launch_ros.event_handlers.OnStateTransition(
            target_lifecycle_node=slam_node,
            start_state='configuring',
            goal_state='inactive',
            entities=[
                EmitEvent(
                    event=ChangeState(
                        lifecycle_node_matcher=matches_action(slam_node),
                        transition_id=Transition.TRANSITION_ACTIVATE,
                    )
                )
            ],
        )
    )

    return LaunchDescription([
        slam_node,
        configure_event,
        activate_event
    ])