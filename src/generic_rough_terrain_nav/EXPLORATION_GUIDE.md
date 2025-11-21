# 🧭 Exploration Navigation - 자동 탐사 가이드

## ✅ 설치 완료!

**explore_lite** 패키지가 webots_ros2_ws에 설치되었습니다.

---

## 🚀 빠른 시작

### 1️⃣ 환경 설정 (필수)

```bash
source /opt/ros/humble/setup.bash
source ~/limo_ws/install/setup.bash
source ~/webots_ros2_ws/install/setup.bash
```

---

### 2️⃣ Webots에서 자동 탐사 테스트

#### Step 1: Webots 시뮬레이터 실행
1. Webots 실행
2. 원하는 로봇 월드 열기 (예: TurtleBot)
3. 로봇 센서가 작동하는지 확인

#### Step 2: 자동 탐사 런치

**기본 탐사** (SLAM + Nav2 + Exploration):
```bash
ros2 launch generic_rough_terrain_nav test_exploration.launch.py
```

**커스텀 설정**:
```bash
ros2 launch generic_rough_terrain_nav exploration_nav.launch.py \
    robot_name:=my_robot \
    rgb_topic:=/my_robot/camera/rgb \
    scan_topic:=/my_robot/scan
```

---

## 🎯 작동 원리

### 탐사 시스템 구성

```
┌──────────────────────────────────────────────┐
│         Autonomous Exploration                │
└──────────────────────────────────────────────┘
                    │
        ┌───────────┼───────────┐
        │           │           │
        ▼           ▼           ▼
   ┌────────┐  ┌────────┐  ┌────────┐
   │ SLAM   │  │ Nav2   │  │Explore │
   │(맵생성)│  │(주행)  │  │(목표)  │
   └────────┘  └────────┘  └────────┘
```

1. **RTAB-Map SLAM**: 실시간으로 주변 환경 지도 작성
2. **explore_lite**: 미탐사 경계선(frontier) 발견 → 목표 생성
3. **Nav2**: 목표까지 안전하게 주행
4. **반복**: 새로운 지역 도착 → 맵 확장 → 다음 frontier 찾기

---

## 📋 런치 파일 종류

### 1. `test_exploration.launch.py` (추천)
- **용도**: 빠른 테스트
- **활성화**: SLAM + Nav2 + Exploration
- **비활성화**: Traversability (일반 로봇용)

```bash
ros2 launch generic_rough_terrain_nav test_exploration.launch.py
```

### 2. `exploration_nav.launch.py` (전체 기능)
- **용도**: 프로덕션 사용
- **활성화**: 모든 기능 (SLAM + Traversability + Nav2 + Exploration)
- **커스터마이징**: 모든 파라미터 조정 가능

```bash
ros2 launch generic_rough_terrain_nav exploration_nav.launch.py \
    enable_traversability:=true \
    enable_exploration:=true
```

---

## 🎮 주요 파라미터

### 탐사 관련

| 파라미터 | 기본값 | 설명 |
|---------|--------|------|
| `enable_exploration` | `true` | 자동 탐사 ON/OFF |

### 로봇 설정

| 파라미터 | 기본값 | 설명 |
|---------|--------|------|
| `robot_name` | `robot` | 로봇 이름 |
| `rgb_topic` | `/camera/image_raw` | RGB 카메라 토픽 |
| `scan_topic` | `/scan` | 라이다 토픽 |

### 모듈 제어

| 파라미터 | 기본값 | 설명 |
|---------|--------|------|
| `enable_slam` | `true` | SLAM 활성화 |
| `enable_nav2` | `true` | Nav2 활성화 |
| `enable_traversability` | `true` | 지형 분석 활성화 |

---

## 🔍 작동 확인

### 토픽 확인

```bash
# 탐사 목표가 발행되는지 확인
ros2 topic echo /explore/goal

# 현재 탐사 상태
ros2 topic echo /explore/status

# SLAM 맵이 생성되는지 확인
ros2 topic echo /map
```

### RViz 시각화

```bash
# RViz 실행
rviz2

# 추가할 디스플레이:
# 1. Map (/map) - SLAM으로 생성된 지도
# 2. Path (/plan) - 계획된 경로
# 3. PointCloud2 (/rtabmap/cloud_map) - 3D 포인트 클라우드
# 4. Marker (/explore/frontiers) - 탐사 경계선
```

---

## 💡 사용 시나리오

### 시나리오 1: 실내 환경 자동 맵핑

```bash
# TurtleBot으로 건물 내부 자동 탐사
ros2 launch generic_rough_terrain_nav test_exploration.launch.py
```

**기대 동작**:
- 로봇이 자동으로 복도를 따라 이동
- 미탐사 방을 발견하면 들어가서 맵핑
- 모든 공간을 탐사할 때까지 반복

### 시나리오 2: 험지 자동 탐사 (LIMO)

```bash
# 지형 분석 포함
ros2 launch generic_rough_terrain_nav exploration_nav.launch.py \
    robot_name:=limo \
    enable_traversability:=true \
    enable_exploration:=true
```

**기대 동작**:
- 위험한 지형은 자동 회피
- 안전한 경로로만 탐사
- 3D 지형 정보 활용

### 시나리오 3: 멀티 로봇 협력 탐사

**Robot 1**:
```bash
ros2 launch generic_rough_terrain_nav exploration_nav.launch.py \
    use_namespace:=true \
    namespace:=robot1 \
    robot_name:=explorer1
```

**Robot 2** (다른 터미널):
```bash
ros2 launch generic_rough_terrain_nav exploration_nav.launch.py \
    use_namespace:=true \
    namespace:=robot2 \
    robot_name:=explorer2
```

**기대 동작**:
- 두 로봇이 독립적으로 다른 지역 탐사
- 중복 탐사 최소화
- 맵 병합 가능 (multirobot_map_merge)

---

## ⚙️ 탐사 동작 커스터마이징

### explore_lite 설정 (고급)

탐사 알고리즘을 세밀하게 조정하려면:

```bash
# explore_lite 설정 파일 복사
ros2 pkg prefix explore_lite
cd $(ros2 pkg prefix explore_lite)/share/explore_lite/config/
```

주요 파라미터:
- `planner_frequency`: 탐사 계획 빈도 (Hz)
- `progress_timeout`: 목표 도달 타임아웃 (초)
- `potential_scale`: Frontier 우선순위 스케일
- `min_frontier_size`: 최소 frontier 크기 (셀)

---

## 🐛 트러블슈팅

### "No frontiers found" 메시지

**원인**: 맵이 충분히 생성되지 않았거나 이미 모든 지역 탐사 완료

**해결**:
```bash
# SLAM이 작동 중인지 확인
ros2 topic hz /map

# 맵 크기 확인 (충분히 큰지)
ros2 topic echo /map --once
```

### 로봇이 제자리에서 회전만 함

**원인**: Nav2 costmap 설정 문제 또는 frontier가 costmap 밖에 있음

**해결**:
```bash
# Costmap 크기 조정 (nav2_params.yaml)
# global_costmap:
#   width: 20  # 더 크게
#   height: 20
```

### 탐사가 너무 느림

**원인**: SLAM 또는 Nav2 성능 문제

**해결**:
```bash
# SLAM만 먼저 테스트
ros2 launch generic_rough_terrain_nav test_slam_only.launch.py

# SLAM이 빠르면, Nav2 파라미터 튜닝
# - max_vel_x 증가
# - planner_frequency 감소
```

---

## 📊 성능 모니터링

### CPU/메모리 사용량 확인

```bash
# 노드별 리소스 사용
ros2 node list
top -p $(pgrep -d',' -f 'ros2|rtabmap|nav2')
```

### 탐사 효율성 측정

```bash
# 맵 커버리지 확인
ros2 topic echo /map_metadata

# 이동 거리 추적
ros2 topic echo /odom
```

---

## 🎓 다음 단계

1. ✅ **탐사 완료** - 자동으로 맵을 생성합니다
2. ⏭️ **인식 추가** - YOLO로 사람/물체 감지
3. ⏭️ **미션 제어** - "사람 발견 시 정지" 로직

**다음 설치**:
```bash
# YOLO 인식 패키지 설치
# (다음 단계에서 진행)
```

---

## 📚 참고 자료

- [explore_lite GitHub](https://github.com/robo-friends/m-explore-ros2)
- [Nav2 Documentation](https://navigation.ros.org/)
- [RTAB-Map Wiki](https://github.com/introlab/rtabmap_ros)

---

## 🆘 도움말

문제가 있으면 다음을 확인하세요:

1. **환경 sourcing**: 3개 워크스페이스 모두 source 했는지
2. **센서 토픽**: 로봇의 실제 토픽과 일치하는지
3. **시뮬레이터**: Webots가 실행 중인지
4. **맵 생성**: SLAM이 작동해서 맵이 나타나는지

모든 것이 정상이면 **로봇이 자동으로 탐사를 시작합니다!** 🎉
