#!/bin/bash
# Quick Start Script for Generic Rough Terrain Navigation

echo "=================================================="
echo "  Generic Rough Terrain Navigation - Quick Start"
echo "=================================================="
echo ""

# Source workspaces
echo "📦 Sourcing ROS2 workspaces..."
source /opt/ros/humble/setup.bash
source ~/limo_ws/install/setup.bash
source ~/webots_ros2_ws/install/setup.bash

echo ""
echo "✅ Workspaces sourced!"
echo ""
echo "Available launch options:"
echo ""
echo "1️⃣  SLAM Only Test (recommended first)"
echo "   ros2 launch generic_rough_terrain_nav test_slam_only.launch.py"
echo ""
echo "2️⃣  TurtleBot in Webots"
echo "   ros2 launch generic_rough_terrain_nav test_turtlebot_webots.launch.py"
echo ""
echo "3️⃣  Full Navigation (SLAM + Traversability + Nav2)"
echo "   ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py"
echo ""
echo "4️⃣  Custom Robot (replace topics)"
echo "   ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \\"
echo "       robot_name:=my_robot \\"
echo "       rgb_topic:=/my_robot/camera/rgb \\"
echo "       depth_topic:=/my_robot/camera/depth \\"
echo "       scan_topic:=/my_robot/scan"
echo ""
echo "=================================================="
echo ""
echo "📝 Tip: Start with option 1 to test SLAM first!"
echo ""
