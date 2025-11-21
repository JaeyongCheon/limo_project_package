#!/usr/bin/env python3
"""
Generic Rough Terrain Navigation with Autonomous Exploration
Adds explore_lite for automatic frontier-based exploration
"""

import os
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, GroupAction
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node, PushRosNamespace
from launch_ros.substitutions import FindPackageShare
from launch.conditions import IfCondition


def generate_launch_description():
    # Launch arguments
    robot_name = LaunchConfiguration('robot_name', default='robot')
    use_sim_time = LaunchConfiguration('use_sim_time', default='true')
    use_namespace = LaunchConfiguration('use_namespace', default='false')
    namespace = LaunchConfiguration('namespace', default='')
    
    # Robot-specific topics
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
    
    # Enable/disable modules
    enable_slam = LaunchConfiguration('enable_slam', default='true')
    enable_traversability = LaunchConfiguration('enable_traversability', default='true')
    enable_nav2 = LaunchConfiguration('enable_nav2', default='true')
    enable_exploration = LaunchConfiguration('enable_exploration', default='true')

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
        description='Namespace for the robot'
    )
    
    declare_rgb_topic = DeclareLaunchArgument(
        'rgb_topic',
        default_value='/camera/image_raw'
    )
    
    declare_depth_topic = DeclareLaunchArgument(
        'depth_topic',
        default_value='/camera/depth/image_raw'
    )
    
    declare_camera_info_topic = DeclareLaunchArgument(
        'camera_info_topic',
        default_value='/camera/camera_info'
    )
    
    declare_scan_topic = DeclareLaunchArgument(
        'scan_topic',
        default_value='/scan'
    )
    
    declare_odom_topic = DeclareLaunchArgument(
        'odom_topic',
        default_value='/odom'
    )
    
    declare_pointcloud_topic = DeclareLaunchArgument(
        'pointcloud_topic',
        default_value='/rtabmap/cloud_map'
    )
    
    declare_nav2_params = DeclareLaunchArgument(
        'nav2_params_file',
        default_value=PathJoinSubstitution([
            FindPackageShare('generic_rough_terrain_nav'),
            'config',
            'nav2_params.yaml'
        ])
    )
    
    declare_traversability_params = DeclareLaunchArgument(
        'traversability_params_file',
        default_value=PathJoinSubstitution([
            FindPackageShare('generic_rough_terrain_nav'),
            'config',
            'traversability_params.yaml'
        ])
    )
    
    declare_frame_id = DeclareLaunchArgument(
        'frame_id',
        default_value='base_link'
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
    
    declare_enable_exploration = DeclareLaunchArgument(
        'enable_exploration',
        default_value='true',
        description='Enable autonomous exploration'
    )

    # Include base navigation launch (SLAM + Traversability + Nav2)
    base_navigation_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([
            PathJoinSubstitution([
                FindPackageShare('generic_rough_terrain_nav'),
                'launch',
                'generic_rough_terrain_nav.launch.py'
            ])
        ]),
        launch_arguments={
            'robot_name': robot_name,
            'use_sim_time': use_sim_time,
            'use_namespace': use_namespace,
            'namespace': namespace,
            'rgb_topic': rgb_topic,
            'depth_topic': depth_topic,
            'camera_info_topic': camera_info_topic,
            'scan_topic': scan_topic,
            'odom_topic': odom_topic,
            'pointcloud_topic': pointcloud_topic,
            'nav2_params_file': nav2_params_file,
            'traversability_params_file': traversability_params_file,
            'frame_id': frame_id,
            'enable_slam': enable_slam,
            'enable_traversability': enable_traversability,
            'enable_nav2': enable_nav2
        }.items()
    )

    # Exploration node (explore_lite)
    exploration_node = GroupAction([
        PushRosNamespace(namespace),
        IncludeLaunchDescription(
            PythonLaunchDescriptionSource([
                PathJoinSubstitution([
                    FindPackageShare('explore_lite'),
                    'launch',
                    'explore.launch.py'
                ])
            ]),
            launch_arguments={
                'use_sim_time': use_sim_time,
                'namespace': namespace
            }.items(),
            condition=IfCondition(enable_exploration)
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
        declare_enable_exploration,
        
        # Launch base navigation
        base_navigation_launch,
        
        # Launch exploration
        exploration_node
    ])
