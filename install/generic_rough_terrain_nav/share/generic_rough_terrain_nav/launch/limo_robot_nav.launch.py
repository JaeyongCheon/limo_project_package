#!/usr/bin/env python3
"""
LIMO Robot Rough Terrain Navigation Launch File
실제 LIMO 로봇에서 SLAM + Traversability + Nav2를 실행
"""

import os
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, GroupAction
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node, PushRosNamespace
from launch_ros.substitutions import FindPackageShare
from launch.conditions import IfCondition
from ament_index_python.packages import get_package_share_directory


def generate_launch_description():
    # Launch arguments
    use_sim_time = LaunchConfiguration('use_sim_time', default='false')  # 실제 로봇이므로 false
    
    # LIMO 로봇의 토픽 설정
    rgb_topic = LaunchConfiguration('rgb_topic', default='/camera/color/image_raw')
    depth_topic = LaunchConfiguration('depth_topic', default='/camera/aligned_depth_to_color/image_raw')
    camera_info_topic = LaunchConfiguration('camera_info_topic', default='/camera/color/camera_info')
    scan_topic = LaunchConfiguration('scan_topic', default='/scan')
    odom_topic = LaunchConfiguration('odom_topic', default='/odom_rf2o')
    pointcloud_topic = LaunchConfiguration('pointcloud_topic', default='/camera/depth/color/points')
    
    # Navigation parameters
    nav2_params_file = LaunchConfiguration('nav2_params_file')
    traversability_params_file = LaunchConfiguration('traversability_params_file')
    slam_params_file = LaunchConfiguration('slam_params_file')
    
    # Frame IDs
    frame_id = LaunchConfiguration('frame_id', default='base_link')
    
    # Enable/disable modules
    enable_slam = LaunchConfiguration('enable_slam', default='true')
    enable_traversability = LaunchConfiguration('enable_traversability', default='true')
    enable_nav2 = LaunchConfiguration('enable_nav2', default='true')
    enable_rviz = LaunchConfiguration('enable_rviz', default='true')

    # Declare launch arguments
    declare_use_sim_time = DeclareLaunchArgument(
        'use_sim_time',
        default_value='false',
        description='Use simulation time (false for real robot)'
    )
    
    declare_rgb_topic = DeclareLaunchArgument(
        'rgb_topic',
        default_value='/camera/color/image_raw',
        description='RGB camera topic'
    )
    
    declare_depth_topic = DeclareLaunchArgument(
        'depth_topic',
        default_value='/camera/aligned_depth_to_color/image_raw',
        description='Depth camera topic'
    )
    
    declare_camera_info_topic = DeclareLaunchArgument(
        'camera_info_topic',
        default_value='/camera/color/camera_info',
        description='Camera info topic'
    )
    
    declare_scan_topic = DeclareLaunchArgument(
        'scan_topic',
        default_value='/scan',
        description='Laser scan topic'
    )
    
    declare_odom_topic = DeclareLaunchArgument(
        'odom_topic',
        default_value='/odom_rf2o',
        description='Odometry topic'
    )
    
    declare_pointcloud_topic = DeclareLaunchArgument(
        'pointcloud_topic',
        default_value='/camera/depth/color/points',
        description='Point cloud topic for traversability'
    )
    
    declare_nav2_params = DeclareLaunchArgument(
        'nav2_params_file',
        default_value=PathJoinSubstitution([
            FindPackageShare('generic_rough_terrain_nav'),
            'config',
            'nav2_params.yaml'
        ]),
        description='Full path to Nav2 parameters file'
    )
    
    declare_traversability_params = DeclareLaunchArgument(
        'traversability_params_file',
        default_value=PathJoinSubstitution([
            FindPackageShare('generic_rough_terrain_nav'),
            'config',
            'traversability_params.yaml'
        ]),
        description='Full path to traversability parameters file'
    )
    
    declare_slam_params = DeclareLaunchArgument(
        'slam_params_file',
        default_value=PathJoinSubstitution([
            FindPackageShare('generic_rough_terrain_nav'),
            'config',
            'slam_toolbox_params.yaml'
        ]),
        description='Full path to SLAM Toolbox parameters file'
    )
    
    declare_frame_id = DeclareLaunchArgument(
        'frame_id',
        default_value='base_link',
        description='Robot base frame ID'
    )
    
    declare_enable_slam = DeclareLaunchArgument(
        'enable_slam',
        default_value='true',
        description='Enable SLAM (SLAM Toolbox)'
    )
    
    declare_enable_traversability = DeclareLaunchArgument(
        'enable_traversability',
        default_value='true',
        description='Enable traversability analysis'
    )
    
    declare_enable_nav2 = DeclareLaunchArgument(
        'enable_nav2',
        default_value='true',
        description='Enable Nav2 navigation'
    )
    
    declare_enable_rviz = DeclareLaunchArgument(
        'enable_rviz',
        default_value='true',
        description='Enable RViz2 visualization'
    )

    # SLAM Toolbox (LiDAR-based SLAM)
    slam_toolbox_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([
            PathJoinSubstitution([
                FindPackageShare('slam_toolbox'),
                'launch',
                'online_async_launch.py'
            ])
        ]),
        launch_arguments={
            'use_sim_time': use_sim_time,
            'params_file': slam_params_file,
        }.items(),
        condition=IfCondition(enable_slam)
    )

    # Traversability Estimation (Point Cloud to Heightmap)
    traversability_pcl_node = Node(
        package='traversability',
        executable='pcl_to_heightmap',
        name='pcl_to_heightmap',
        output='screen',
        parameters=[
            traversability_params_file,
            {'use_sim_time': use_sim_time}
        ],
        remappings=[
            ('pointcloud', pointcloud_topic)
        ],
        condition=IfCondition(enable_traversability)
    )

    # Traversability Fused Map
    traversability_fused_node = Node(
        package='traversability',
        executable='fused_traversability_map',
        name='fused_traversability_map',
        output='screen',
        parameters=[
            traversability_params_file,
            {'use_sim_time': use_sim_time}
        ],
        condition=IfCondition(enable_traversability)
    )

    # Grid Transform Node
    grid_transform_node = Node(
        package='traversability',
        executable='grid_transform',
        name='grid_transform',
        output='screen',
        parameters=[
            {'use_sim_time': use_sim_time}
        ],
        condition=IfCondition(enable_traversability)
    )

    # Nav2 with Traversability Layer
    nav2_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([
            PathJoinSubstitution([
                FindPackageShare('nav2_bringup'),
                'launch',
                'navigation_launch.py'
            ])
        ]),
        launch_arguments={
            'use_sim_time': use_sim_time,
            'params_file': nav2_params_file,
        }.items(),
        condition=IfCondition(enable_nav2)
    )

    # RViz2
    rviz_config_file = PathJoinSubstitution([
        FindPackageShare('generic_rough_terrain_nav'),
        'config',
        'traversability_view.rviz'
    ])
    
    rviz_node = Node(
        package='rviz2',
        executable='rviz2',
        name='rviz2',
        arguments=['-d', rviz_config_file],
        parameters=[{'use_sim_time': use_sim_time}],
        output='screen',
        condition=IfCondition(enable_rviz)
    )

    return LaunchDescription([
        # Declare all arguments
        declare_use_sim_time,
        declare_rgb_topic,
        declare_depth_topic,
        declare_camera_info_topic,
        declare_scan_topic,
        declare_odom_topic,
        declare_pointcloud_topic,
        declare_nav2_params,
        declare_traversability_params,
        declare_slam_params,
        declare_frame_id,
        declare_enable_slam,
        declare_enable_traversability,
        declare_enable_nav2,
        declare_enable_rviz,
        
        # Launch nodes/includes
        slam_toolbox_launch,
        traversability_pcl_node,
        traversability_fused_node,
        grid_transform_node,
        nav2_launch,
        rviz_node
    ])
