#!/bin/bash
# LIMO Robot Quick Start Script

set -e

echo "=========================================="
echo "LIMO Robot Navigation Quick Start"
echo "=========================================="
echo ""

# 색상 정의
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
NC='\033[0m' # No Color

# 작업 공간 경로
WS_PATH=~/limo_project

# 1. 작업 공간 확인
if [ ! -d "$WS_PATH" ]; then
    echo -e "${RED}Error: limo_project workspace not found!${NC}"
    exit 1
fi

cd $WS_PATH

# 2. 의존성 확인
echo -e "${YELLOW}[1/4] Checking dependencies...${NC}"
if ! command -v colcon &> /dev/null; then
    echo -e "${RED}Error: colcon not found! Please install ROS 2 Humble.${NC}"
    exit 1
fi
echo -e "${GREEN}✓ Dependencies OK${NC}"
echo ""

# 3. 빌드
echo -e "${YELLOW}[2/4] Building workspace...${NC}"
if [ ! -d "$WS_PATH/build" ]; then
    echo "First time build - this may take a while..."
fi

colcon build --symlink-install --cmake-args -DCMAKE_BUILD_TYPE=Release

if [ $? -eq 0 ]; then
    echo -e "${GREEN}✓ Build successful${NC}"
else
    echo -e "${RED}✗ Build failed${NC}"
    exit 1
fi
echo ""

# 4. 환경 설정
echo -e "${YELLOW}[3/4] Sourcing workspace...${NC}"
source $WS_PATH/install/setup.bash
echo -e "${GREEN}✓ Workspace sourced${NC}"
echo ""

# 5. 실행 옵션 선택
echo -e "${YELLOW}[4/4] Launch options:${NC}"
echo "1) Full System (SLAM + Traversability + Nav2 + RViz)"
echo "2) SLAM Only (Map building)"
echo "3) Nav2 Only (Navigation with existing map)"
echo "4) SLAM + Traversability (Test terrain analysis)"
echo "5) Headless (No RViz)"
echo ""
read -p "Select option [1-5]: " option

case $option in
    1)
        echo -e "${GREEN}Launching full system...${NC}"
        ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py
        ;;
    2)
        echo -e "${GREEN}Launching SLAM only...${NC}"
        ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
            enable_traversability:=false \
            enable_nav2:=false
        ;;
    3)
        echo -e "${GREEN}Launching Nav2 only...${NC}"
        ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
            enable_slam:=false \
            enable_traversability:=false
        ;;
    4)
        echo -e "${GREEN}Launching SLAM + Traversability...${NC}"
        ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
            enable_nav2:=false
        ;;
    5)
        echo -e "${GREEN}Launching headless mode...${NC}"
        ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
            enable_rviz:=false
        ;;
    *)
        echo -e "${RED}Invalid option${NC}"
        exit 1
        ;;
esac
