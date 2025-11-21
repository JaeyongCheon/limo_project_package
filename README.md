# LIMO Robot Rough Terrain Navigation Project

실제 LIMO 로봇에서 험지 주행 네비게이션을 위한 통합 프로젝트

## 프로젝트 구조

```
limo_project/
├── src/
│   ├── generic_rough_terrain_nav/    # 네비게이션 런치 및 설정
│   ├── grid_map/                      # Grid Map 라이브러리
│   └── traversability-nav2/           # Traversability 분석 패키지
│       ├── traversability/            # 지형 분석 노드
│       ├── nav2_traversability_plugin/ # Nav2 플러그인
│       └── heightmap_msg/             # 메시지 정의
└── README.md
```

## 의존성 패키지

### 시스템 의존성
```bash
sudo apt update
sudo apt install -y \
    ros-humble-nav2-bringup \
    ros-humble-slam-toolbox \
    ros-humble-robot-localization \
    ros-humble-rtabmap-ros \
    ros-humble-navigation2 \
    ros-humble-nav2-bringup \
    ros-humble-tf2-tools \
    ros-humble-tf2-ros \
    ros-humble-rviz2
```

### 추가 라이브러리
```bash
sudo apt install -y \
    libpcl-dev \
    libopencv-dev \
    libeigen3-dev
```

## 빌드 방법

```bash
# 1. 작업 공간으로 이동
cd ~/limo_project

# 2. 의존성 설치 (rosdep)
rosdep install --from-paths src --ignore-src -r -y

# 3. 빌드
colcon build --symlink-install

# 4. 환경 설정
source install/setup.bash
```

## 실행 방법

### 1. 전체 시스템 실행 (SLAM + Traversability + Nav2)

```bash
cd ~/limo_project
source install/setup.bash
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py
```

### 2. 모듈별 선택 실행

#### SLAM만 실행 (맵 작성)
```bash
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    enable_traversability:=false \
    enable_nav2:=false
```

#### Nav2만 실행 (기존 맵으로 네비게이션)
```bash
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    enable_slam:=false \
    enable_traversability:=false
```

#### SLAM + Traversability (지형 분석 테스트)
```bash
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    enable_nav2:=false
```

### 3. RViz 없이 실행 (헤드리스 모드)

```bash
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    enable_rviz:=false
```

## 토픽 설정

### 기본 LIMO 토픽
```yaml
RGB Camera: /camera/color/image_raw
Depth Camera: /camera/aligned_depth_to_color/image_raw
Camera Info: /camera/color/camera_info
Point Cloud: /camera/depth/color/points
Laser Scan: /scan
Odometry: /odom_rf2o
```

### 커스텀 토픽으로 실행
```bash
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    rgb_topic:=/my_camera/rgb \
    depth_topic:=/my_camera/depth \
    scan_topic:=/my_lidar/scan \
    odom_topic:=/my_odom
```

## 파라미터 설정

### 1. Nav2 파라미터 수정

```bash
# 설정 파일 복사
cp ~/limo_project/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/nav2_params.yaml \
   ~/limo_nav2_params.yaml

# 수정 후 사용
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    nav2_params_file:=~/limo_nav2_params.yaml
```

### 2. Traversability 파라미터 수정

```bash
# 설정 파일 복사
cp ~/limo_project/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/traversability_params.yaml \
   ~/limo_trav_params.yaml

# 수정 후 사용
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    traversability_params_file:=~/limo_trav_params.yaml
```

### 3. SLAM Toolbox 파라미터 수정

```bash
# 설정 파일 복사
cp ~/limo_project/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/slam_toolbox_params.yaml \
   ~/limo_slam_params.yaml

# 수정 후 사용
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    slam_params_file:=~/limo_slam_params.yaml
```

## 주요 발행 토픽

### SLAM 관련
```bash
/map                    # 2D 그리드 맵
/map_metadata           # 맵 메타데이터
/slam_toolbox/graph     # SLAM 그래프
```

### Traversability 관련
```bash
/traversability_odom    # 위험도 지도
/heightmap_odom         # 높이 맵
/heightmap_fused_odom   # 융합된 높이 맵
/height_gradient_map    # 경사도 맵
```

### Nav2 관련
```bash
/plan                   # 글로벌 경로
/local_plan             # 로컬 경로
/cmd_vel                # 속도 명령
/global_costmap/costmap # 글로벌 비용 맵
/local_costmap/costmap  # 로컬 비용 맵
```

## RViz2 시각화

### 자동 실행 (권장)
```bash
# RViz 포함하여 실행
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py
```

### 수동 실행
```bash
# RViz만 별도 실행
ros2 run rviz2 rviz2 -d ~/limo_project/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/traversability_view.rviz
```

### RViz2에서 보이는 항목
- **SLAM & Maps**: SLAM으로 생성된 2D 맵
- **Costmaps (위험도 맵)**: Global/Local Costmap
- **Traversability (지형 분석)**: 경사도 기반 위험도 맵
- **Sensors**: LiDAR 스캔, 카메라, 포인트 클라우드
- **Navigation**: 계획된 경로, 로봇 위치

## 트러블슈팅

### 1. 빌드 에러

```bash
# 의존성 재설치
cd ~/limo_project
rosdep install --from-paths src --ignore-src -r -y

# 클린 빌드
rm -rf build install log
colcon build --symlink-install
```

### 2. 토픽이 발행되지 않음

```bash
# 토픽 확인
ros2 topic list

# LIMO 드라이버가 실행 중인지 확인
ros2 node list | grep limo

# 카메라 토픽 확인
ros2 topic list | grep camera
```

### 3. TF 에러

```bash
# TF 트리 확인
ros2 run tf2_tools view_frames

# TF 에코
ros2 run tf2_ros tf2_echo map odom
ros2 run tf2_ros tf2_echo odom base_link
```

### 4. Nav2가 경로를 찾지 못함

```bash
# Costmap 확인
ros2 topic echo /global_costmap/costmap --once
ros2 topic echo /local_costmap/costmap --once

# SLAM 맵이 생성되었는지 확인
ros2 topic echo /map --once
```

### 5. Traversability가 작동하지 않음

```bash
# 포인트 클라우드 토픽 확인
ros2 topic echo /camera/depth/color/points --once

# Traversability 노드 확인
ros2 node list | grep traversability

# 파라미터 확인
ros2 param list /pcl_to_heightmap
```

## 네비게이션 사용법

### 1. 초기 위치 설정 (RViz)
1. RViz 상단 툴바에서 **"2D Pose Estimate"** 클릭
2. 맵에서 로봇의 현재 위치 클릭 후 드래그하여 방향 설정

### 2. 목표 지점 설정 (RViz)
1. RViz 상단 툴바에서 **"Nav2 Goal"** 클릭
2. 맵에서 목표 위치 클릭 후 드래그하여 방향 설정
3. 로봇이 자동으로 경로를 계획하고 이동

### 3. 프로그래밍으로 목표 전송

```python
import rclpy
from rclpy.node import Node
from geometry_msgs.msg import PoseStamped

class NavGoalPublisher(Node):
    def __init__(self):
        super().__init__('nav_goal_publisher')
        self.publisher = self.create_publisher(PoseStamped, '/goal_pose', 10)
        
    def send_goal(self, x, y, yaw):
        goal = PoseStamped()
        goal.header.frame_id = 'map'
        goal.header.stamp = self.get_clock().now().to_msg()
        goal.pose.position.x = x
        goal.pose.position.y = y
        goal.pose.orientation.z = yaw
        self.publisher.publish(goal)

# 사용 예
# ros2 run <package> nav_goal_publisher
```

## 성능 최적화

### 1. Traversability 해상도 조정
`config/traversability_params.yaml`:
```yaml
resolution: 0.1  # 0.05로 낮추면 더 정밀, 0.2로 높이면 더 빠름
max_range: 10.0  # 범위 축소로 성능 향상
```

### 2. Nav2 컨트롤러 주파수 조정
`config/nav2_params.yaml`:
```yaml
controller_frequency: 10.0  # 낮추면 CPU 부하 감소
update_frequency: 5.0       # 맵 업데이트 빈도
```

### 3. SLAM 성능 조정
```yaml
throttle_scans: 1           # 스캔 간격 증가
transform_timeout: 0.2      # 타임아웃 조정
```

## 맵 저장 및 불러오기

### 맵 저장
```bash
# SLAM으로 생성한 맵 저장
ros2 run nav2_map_server map_saver_cli -f ~/limo_maps/my_map
```

### 기존 맵으로 네비게이션
```bash
# 맵 서버 실행
ros2 run nav2_map_server map_server --ros-args \
    -p yaml_filename:=~/limo_maps/my_map.yaml

# Localization (AMCL) 사용
ros2 launch nav2_bringup localization_launch.py \
    map:=~/limo_maps/my_map.yaml
```

## 라이센스

Apache-2.0

## 문의 및 지원

이슈가 발생하면 다음을 확인하세요:
1. 모든 의존성 패키지가 설치되었는지
2. LIMO 드라이버가 정상 작동하는지
3. 센서 토픽이 발행되고 있는지
4. TF 트리가 올바르게 연결되었는지

## 참고 자료

- [Nav2 Documentation](https://navigation.ros.org/)
- [SLAM Toolbox](https://github.com/SteveMacenski/slam_toolbox)
- [Grid Map](https://github.com/ANYbotics/grid_map)
