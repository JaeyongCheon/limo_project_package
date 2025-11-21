// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__STRUCT_HPP_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'origin'
#include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'quads'
#include "quad_surface_msg/msg/detail/quad__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__quad_surface_msg__msg__QuadSurface __attribute__((deprecated))
#else
# define DEPRECATED__quad_surface_msg__msg__QuadSurface __declspec(deprecated)
#endif

namespace quad_surface_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct QuadSurface_
{
  using Type = QuadSurface_<ContainerAllocator>;

  explicit QuadSurface_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    origin(_init)
  {
    (void)_init;
  }

  explicit QuadSurface_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    origin(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _origin_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _origin_type origin;
  using _quads_type =
    std::vector<quad_surface_msg::msg::Quad_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<quad_surface_msg::msg::Quad_<ContainerAllocator>>>;
  _quads_type quads;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__origin(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->origin = _arg;
    return *this;
  }
  Type & set__quads(
    const std::vector<quad_surface_msg::msg::Quad_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<quad_surface_msg::msg::Quad_<ContainerAllocator>>> & _arg)
  {
    this->quads = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    quad_surface_msg::msg::QuadSurface_<ContainerAllocator> *;
  using ConstRawPtr =
    const quad_surface_msg::msg::QuadSurface_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      quad_surface_msg::msg::QuadSurface_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      quad_surface_msg::msg::QuadSurface_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__quad_surface_msg__msg__QuadSurface
    std::shared_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__quad_surface_msg__msg__QuadSurface
    std::shared_ptr<quad_surface_msg::msg::QuadSurface_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const QuadSurface_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->origin != other.origin) {
      return false;
    }
    if (this->quads != other.quads) {
      return false;
    }
    return true;
  }
  bool operator!=(const QuadSurface_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct QuadSurface_

// alias to use template instance with default allocator
using QuadSurface =
  quad_surface_msg::msg::QuadSurface_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace quad_surface_msg

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__STRUCT_HPP_
