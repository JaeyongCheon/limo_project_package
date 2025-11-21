#!/usr/bin/env python3
"""
Test launch for any robot with SLAM only
Use this to test if your robot topics are configured correctly
"""

import os
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription, DeclareLaunchArgument
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration, PathJoinSubstitution
from launch_ros.substitutions import FindPackageShare


def generate_launch_description():
    # Launch arguments
    robot_name = LaunchConfiguration('robot_name', default='test_robot')
    
    declare_robot_name = DeclareLaunchArgument(
        'robot_name',
        default_value='test_robot',
        description='Name of your robot'
    )
    
    # SLAM only test
    generic_nav_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([
            PathJoinSubstitution([
                FindPackageShare('generic_rough_terrain_nav'),
                'launch',
                'generic_rough_terrain_nav.launch.py'
            ])
        ]),
        launch_arguments={
            'robot_name': robot_name,
            'use_sim_time': 'true',
            'enable_slam': 'true',
            'enable_traversability': 'false',
            'enable_nav2': 'false'
        }.items()
    )

    return LaunchDescription([
        declare_robot_name,
        generic_nav_launch
    ])
