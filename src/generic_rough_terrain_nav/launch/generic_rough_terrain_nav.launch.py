#!/usr/bin/env python3
"""
Generic Rough Terrain Navigation Launch File
Supports multiple robot types with SLAM, Traversability Analysis, and Nav2
"""

import os
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, GroupAction
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution, PythonExpression
from launch_ros.actions import Node, PushRosNamespace
from launch_ros.substitutions import FindPackageShare
from launch.conditions import IfCondition


def generate_launch_description():
    # Launch arguments
    robot_name = LaunchConfiguration('robot_name', default='robot')
    use_sim_time = LaunchConfiguration('use_sim_time', default='true')
    use_namespace = LaunchConfiguration('use_namespace', default='false')
    namespace = LaunchConfiguration('namespace', default='')
    
    # Robot-specific topics (can be remapped)
    rgb_topic = LaunchConfiguration('rgb_topic', default='/camera/image_raw')
    depth_topic = LaunchConfiguration('depth_topic', default='/camera/depth/image_raw')
    camera_info_topic = LaunchConfiguration('camera_info_topic', default='/camera/camera_info')
    scan_topic = LaunchConfiguration('scan_topic', default='/scan')
    odom_topic = LaunchConfiguration('odom_topic', default='/odom')
    pointcloud_topic = LaunchConfiguration('pointcloud_topic', default='/rtabmap/cloud_map')
    
    # Navigation parameters
    nav2_params_file = LaunchConfiguration('nav2_params_file')
    traversability_params_file = LaunchConfiguration('traversability_params_file')
    
    # Frame IDs
    frame_id = LaunchConfiguration('frame_id', default='base_link')
    map_frame = LaunchConfiguration('map_frame', default='map')
    odom_frame = LaunchConfiguration('odom_frame', default='odom')
    
    # Enable/disable modules
    enable_slam = LaunchConfiguration('enable_slam', default='true')
    enable_traversability = LaunchConfiguration('enable_traversability', default='true')
    enable_nav2 = LaunchConfiguration('enable_nav2', default='true')

    # Declare launch arguments
    declare_robot_name = DeclareLaunchArgument(
        'robot_name',
        default_value='robot',
        description='Name of the robot'
    )
    
    declare_use_sim_time = DeclareLaunchArgument(
        'use_sim_time',
        default_value='true',
        description='Use simulation time'
    )
    
    declare_use_namespace = DeclareLaunchArgument(
        'use_namespace',
        default_value='false',
        description='Whether to use namespace for multi-robot'
    )
    
    declare_namespace = DeclareLaunchArgument(
        'namespace',
        default_value='',
        description='Namespace for the robot (if use_namespace is true)'
    )
    
    declare_rgb_topic = DeclareLaunchArgument(
        'rgb_topic',
        default_value='/camera/image_raw',
        description='RGB camera topic'
    )
    
    declare_depth_topic = DeclareLaunchArgument(
        'depth_topic',
        default_value='/camera/depth/image_raw',
        description='Depth camera topic'
    )
    
    declare_camera_info_topic = DeclareLaunchArgument(
        'camera_info_topic',
        default_value='/camera/camera_info',
        description='Camera info topic'
    )
    
    declare_scan_topic = DeclareLaunchArgument(
        'scan_topic',
        default_value='/scan',
        description='Laser scan topic'
    )
    
    declare_odom_topic = DeclareLaunchArgument(
        'odom_topic',
        default_value='/odom',
        description='Odometry topic'
    )
    
    declare_pointcloud_topic = DeclareLaunchArgument(
        'pointcloud_topic',
        default_value='/rtabmap/cloud_map',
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
    
    declare_frame_id = DeclareLaunchArgument(
        'frame_id',
        default_value='base_link',
        description='Robot base frame ID'
    )
    
    declare_enable_slam = DeclareLaunchArgument(
        'enable_slam',
        default_value='true',
        description='Enable SLAM (RTAB-Map)'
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

    # SLAM Toolbox (LiDAR-based SLAM)
    slam_toolbox_launch = GroupAction([
        PushRosNamespace(namespace),
        IncludeLaunchDescription(
            PythonLaunchDescriptionSource([
                PathJoinSubstitution([
                    FindPackageShare('slam_toolbox'),
                    'launch',
                    'online_async_launch.py'
                ])
            ]),
            launch_arguments={
                'use_sim_time': use_sim_time,
            }.items(),
            condition=IfCondition(enable_slam)
        )
    ])

    # Traversability Estimation (Point Cloud to Heightmap)
    traversability_pcl_node = GroupAction([
        PushRosNamespace(namespace),
        Node(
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
    ])

    # Traversability Fused Map
    traversability_fused_node = GroupAction([
        PushRosNamespace(namespace),
        Node(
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
    ])

    # Grid Transform Node
    grid_transform_node = GroupAction([
        PushRosNamespace(namespace),
        Node(
            package='traversability',
            executable='grid_transform',
            name='grid_transform',
            output='screen',
            parameters=[
                {'use_sim_time': use_sim_time}
            ],
            condition=IfCondition(enable_traversability)
        )
    ])

    # Nav2 with Traversability Layer
    nav2_launch = GroupAction([
        PushRosNamespace(namespace),
        IncludeLaunchDescription(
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
                'namespace': namespace
            }.items(),
            condition=IfCondition(enable_nav2)
        )
    ])

    return LaunchDescription([
        # Declare all arguments
        declare_robot_name,
        declare_use_sim_time,
        declare_use_namespace,
        declare_namespace,
        declare_rgb_topic,
        declare_depth_topic,
        declare_camera_info_topic,
        declare_scan_topic,
        declare_odom_topic,
        declare_pointcloud_topic,
        declare_nav2_params,
        declare_traversability_params,
        declare_frame_id,
        declare_enable_slam,
        declare_enable_traversability,
        declare_enable_nav2,
        
        # Launch nodes/includes
        slam_toolbox_launch,
        traversability_pcl_node,
        traversability_fused_node,
        grid_transform_node,
        nav2_launch
    ])
