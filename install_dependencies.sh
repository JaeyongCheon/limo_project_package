#!/bin/bash
# LIMO Project 의존성 설치 스크립트

set -e

echo "=========================================="
echo "LIMO Project Dependencies Installation"
echo "=========================================="
echo ""

# 색상 정의
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
NC='\033[0m' # No Color

# ROS 2 버전 확인
if [ -z "$ROS_DISTRO" ]; then
    echo -e "${RED}Error: ROS 2 not sourced! Please run:${NC}"
    echo "source /opt/ros/humble/setup.bash"
    exit 1
fi

echo -e "${GREEN}ROS 2 Distribution: $ROS_DISTRO${NC}"
echo ""

# 1. 시스템 업데이트
echo -e "${YELLOW}[1/5] Updating system...${NC}"
sudo apt update
echo -e "${GREEN}✓ System updated${NC}"
echo ""

# 2. ROS 2 패키지 설치
echo -e "${YELLOW}[2/5] Installing ROS 2 packages...${NC}"
sudo apt install -y \
    ros-$ROS_DISTRO-nav2-bringup \
    ros-$ROS_DISTRO-slam-toolbox \
    ros-$ROS_DISTRO-robot-localization \
    ros-$ROS_DISTRO-navigation2 \
    ros-$ROS_DISTRO-tf2-tools \
    ros-$ROS_DISTRO-tf2-ros \
    ros-$ROS_DISTRO-rviz2 \
    ros-$ROS_DISTRO-robot-state-publisher \
    ros-$ROS_DISTRO-joint-state-publisher \
    ros-$ROS_DISTRO-xacro

echo -e "${GREEN}✓ ROS 2 packages installed${NC}"
echo ""

# 3. 개발 도구 설치
echo -e "${YELLOW}[3/5] Installing development tools...${NC}"
sudo apt install -y \
    python3-colcon-common-extensions \
    python3-rosdep \
    python3-vcstool \
    git \
    wget

echo -e "${GREEN}✓ Development tools installed${NC}"
echo ""

# 4. 라이브러리 의존성 설치
echo -e "${YELLOW}[4/5] Installing library dependencies...${NC}"
sudo apt install -y \
    libpcl-dev \
    libopencv-dev \
    libeigen3-dev \
    libboost-all-dev \
    libgtest-dev \
    libyaml-cpp-dev

echo -e "${GREEN}✓ Library dependencies installed${NC}"
echo ""

# 5. rosdep 초기화 및 의존성 설치
echo -e "${YELLOW}[5/5] Installing workspace dependencies...${NC}"

if [ ! -f "/etc/ros/rosdep/sources.list.d/20-default.list" ]; then
    echo "Initializing rosdep..."
    sudo rosdep init
fi

rosdep update

cd ~/limo_project
rosdep install --from-paths src --ignore-src -r -y

echo -e "${GREEN}✓ Workspace dependencies installed${NC}"
echo ""

# 완료
echo -e "${GREEN}=========================================="
echo "Installation Complete!"
echo "==========================================${NC}"
echo ""
echo "Next steps:"
echo "1. Build the workspace:"
echo "   cd ~/limo_project"
echo "   colcon build --symlink-install"
echo ""
echo "2. Source the workspace:"
echo "   source ~/limo_project/install/setup.bash"
echo ""
echo "3. Run quick start script:"
echo "   ~/limo_project/quick_start.sh"
echo ""
echo -e "${YELLOW}Or use the quick start script directly:${NC}"
echo "   ./quick_start.sh"
