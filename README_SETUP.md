# LIMO Robot 설정 가이드

## 주요 설정 파일

### 1. Traversability (지형 분석) 설정
**파일:** `config/limo_traversability_params.yaml`

#### 주요 설정:
- **포인트 클라우드 토픽**: `/ouster/points` (Ouster 3D LiDAR)
- **센서 프레임**: `os_sensor` (Ouster 센서 프레임)
- **로봇 프레임**: `base_link`
- **최대 범위**: 15m
- **로봇 반경**: 0.35m
- **경사도 임계값**: 0.6 (60도 이상은 위험)
- **해상도**: 0.1m/cell

### 2. Nav2 (네비게이션) 설정
**파일:** `config/limo_nav2_params.yaml`

#### 주요 설정:
- **오도메트리 토픽**: `/odom_rf2o`
- **2D LiDAR 토픽**: `/scan`
- **3D LiDAR 토픽**: `/ouster/points`
- **최대 속도**: 
  - 선속도: 0.8 m/s
  - 각속도: 1.5 rad/s
- **로봇 반경**: 0.35m
- **장애물 감지**: 2D + 3D LiDAR 융합

## 실행 방법

### 전체 시스템 실행
```bash
cd ~/limo_project
source install/setup.bash
ros2 launch generic_rough_terrain_nav limo_robot_nav.launch.py \
    nav2_params_file:=$(pwd)/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/limo_nav2_params.yaml \
    traversability_params_file:=$(pwd)/install/generic_rough_terrain_nav/share/generic_rough_terrain_nav/config/limo_traversability_params.yaml
```

### 간단 실행 (기본 설정)
```bash
cd ~/limo_project
./quick_start.sh
```

## 토픽 확인

### 필수 토픽
실행 전 다음 토픽들이 발행되고 있어야 합니다:

```bash
# Ouster LiDAR
ros2 topic hz /ouster/points

# 2D LiDAR  
ros2 topic hz /scan

# 오도메트리
ros2 topic hz /odom_rf2o
```

### 출력 토픽
시스템이 정상 작동하면 다음 토픽들이 발행됩니다:

```bash
# Traversability 맵
/traversability_odom
/heightmap_odom
/heightmap_fused_odom

# Navigation
/plan
/local_plan
/cmd_vel
```

## 센서 프레임 설정

LIMO 로봇의 TF 트리:
```
map
└── odom
    └── base_link
        ├── os_sensor (Ouster LiDAR)
        └── laser_link (2D LiDAR)
```

만약 센서 프레임 이름이 다르면 `limo_traversability_params.yaml`에서 수정:
```yaml
sensor_frame: "your_lidar_frame"  # 예: "os_lidar", "velodyne" 등
```

## 파라미터 튜닝

### Traversability 감도 조정
더 민감하게 (더 많은 영역을 위험으로 판단):
```yaml
gradient_threshold: 0.4  # 기본값: 0.6
traversability_max_gradient: 0.6  # 기본값: 0.8
```

덜 민감하게 (더 많은 영역을 안전으로 판단):
```yaml
gradient_threshold: 0.8
traversability_max_gradient: 1.0
```

### 네비게이션 속도 조정
더 빠르게:
```yaml
max_vel_x: 1.2  # 기본값: 0.8
max_vel_theta: 2.0  # 기본값: 1.5
```

더 안전하게 (느리게):
```yaml
max_vel_x: 0.5
max_vel_theta: 1.0
```

## 트러블슈팅

### 1. Traversability 맵이 생성되지 않음
```bash
# 포인트 클라우드 확인
ros2 topic echo /ouster/points --once

# 노드 실행 확인
ros2 node list | grep pcl_to_heightmap

# 파라미터 확인
ros2 param get /pcl_to_heightmap subscription_topic
```

### 2. 센서 프레임 에러
```bash
# TF 트리 확인
ros2 run tf2_tools view_frames

# 프레임 이름 확인 후 limo_traversability_params.yaml 수정
```

### 3. Nav2가 경로를 찾지 못함
```bash
# Costmap 확인
ros2 topic echo /global_costmap/costmap --once

# Traversability Layer 활성화 확인
ros2 param get /global_costmap/global_costmap traversability_layer.enabled
```

