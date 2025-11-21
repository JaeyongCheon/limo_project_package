# Generic Rough Terrain Navigation

범용 험지 주행 네비게이션 패키지 - 여러 로봇 플랫폼에서 사용 가능

## 개요

이 패키지는 SLAM, Traversability Analysis, Nav2를 통합하여 다양한 로봇 플랫폼에서 험지 주행을 가능하게 합니다.

### 통합 기능
- ✅ **RTAB-Map SLAM**: 3D 환경 매핑
- ✅ **Traversability Analysis**: 지형 위험도 분석
- ✅ **Nav2**: MPPI 컨트롤러로 위험 회피 주행

## 사용 방법

### 기본 실행 (모든 기능 활성화)

```bash
source ~/webots_ros2_ws/install/setup.bash
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py
```

### LIMO 로봇 전용 설정

```bash
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    robot_name:=limo \
    rgb_topic:=/camera/image_raw \
    depth_topic:=/camera/depth/image_raw \
    scan_topic:=/scan \
    odom_topic:=/odom
```

### TurtleBot3 설정

```bash
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    robot_name:=turtlebot3 \
    rgb_topic:=/camera/rgb/image_raw \
    depth_topic:=/camera/depth/image_raw \
    scan_topic:=/scan \
    odom_topic:=/odom \
    frame_id:=base_footprint
```

### Webots 시뮬레이션에서 사용

```bash
# 1. Webots에서 원하는 로봇 월드 실행
# 2. 런치 파일 실행
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    use_sim_time:=true \
    robot_name:=my_robot \
    rgb_topic:=/my_robot/camera/image \
    depth_topic:=/my_robot/camera/depth \
    scan_topic:=/my_robot/lidar
```

### 멀티 로봇 (네임스페이스 사용)

```bash
# Robot 1
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    use_namespace:=true \
    namespace:=robot1 \
    robot_name:=robot1

# Robot 2 (다른 터미널)
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    use_namespace:=true \
    namespace:=robot2 \
    robot_name:=robot2
```

## 주요 파라미터

| 파라미터 | 기본값 | 설명 |
|---------|--------|------|
| `robot_name` | `robot` | 로봇 이름 |
| `use_sim_time` | `true` | 시뮬레이션 시간 사용 |
| `use_namespace` | `false` | 멀티 로봇용 네임스페이스 사용 |
| `namespace` | ` ` | 로봇 네임스페이스 |
| `rgb_topic` | `/camera/image_raw` | RGB 카메라 토픽 |
| `depth_topic` | `/camera/depth/image_raw` | 깊이 카메라 토픽 |
| `scan_topic` | `/scan` | 라이다 토픽 |
| `odom_topic` | `/odom` | 오도메트리 토픽 |
| `frame_id` | `base_link` | 로봇 베이스 프레임 |
| `enable_slam` | `true` | SLAM 활성화 |
| `enable_traversability` | `true` | 지형 분석 활성화 |
| `enable_nav2` | `true` | Nav2 활성화 |

## 모듈별 활성화/비활성화

### SLAM만 사용 (맵 작성만)

```bash
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    enable_traversability:=false \
    enable_nav2:=false
```

### Nav2만 사용 (기존 맵으로 주행)

```bash
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    enable_slam:=false \
    enable_traversability:=false
```

### SLAM + Traversability (지형 분석 테스트)

```bash
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    enable_nav2:=false
```

## 설정 파일 커스터마이징

### Nav2 파라미터 수정

```bash
# 자신의 설정 파일 생성
cp ~/webots_ros2_ws/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/nav2_params.yaml ~/my_nav2_params.yaml

# 수정 후 사용
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    nav2_params_file:=~/my_nav2_params.yaml
```

### Traversability 파라미터 수정

```bash
# 자신의 설정 파일 생성
cp ~/webots_ros2_ws/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/traversability_params.yaml ~/my_trav_params.yaml

# 수정 후 사용
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    traversability_params_file:=~/my_trav_params.yaml
```

## 토픽 확인

### 주요 발행 토픽

```bash
# SLAM 관련
/rtabmap/cloud_map          # 3D 포인트 클라우드
/rtabmap/grid_map           # 2D 그리드 맵
/rtabmap/mapData            # SLAM 맵 데이터

# Traversability 관련
/traversability_odom        # 위험도 지도
/heightmap                  # 높이 맵
/gradient_map               # 경사도 맵

# Nav2 관련
/plan                       # 글로벌 경로
/local_plan                 # 로컬 경로
/cmd_vel                    # 속도 명령
```

## 요구사항

### 필수 패키지
- `nav2_bringup`
- `rtabmap_launch`
- `traversability`
- `grid_map_ros`
- `nav2_traversability_plugin`

### 센서 요구사항
- RGB-D 카메라 또는 스테레오 카메라
- 2D LiDAR (권장)
- IMU (선택)
- 오도메트리

## 트러블슈팅

### "Failed to find package" 에러
```bash
# limo_ws도 source 필요
source ~/limo_ws/install/setup.bash
source ~/webots_ros2_ws/install/setup.bash
```

### Traversability가 작동 안 함
```bash
# 포인트 클라우드 토픽 확인
ros2 topic echo /rtabmap/cloud_map

# pointcloud_topic 파라미터 확인
ros2 launch generic_rough_terrain_nav generic_rough_terrain_nav.launch.py \
    pointcloud_topic:=/올바른/토픽/이름
```

### Nav2가 경로 못 찾음
```bash
# 맵이 생성되었는지 확인
ros2 topic echo /map

# SLAM이 초기화될 때까지 대기 (30초~1분)
```

## 라이센스

Apache-2.0
