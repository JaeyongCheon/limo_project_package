// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from quad_surface_msg:msg/Quad.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__STRUCT_HPP_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'vertices'
#include "geometry_msgs/msg/detail/point32__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__quad_surface_msg__msg__Quad __attribute__((deprecated))
#else
# define DEPRECATED__quad_surface_msg__msg__Quad __declspec(deprecated)
#endif

namespace quad_surface_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Quad_
{
  using Type = Quad_<ContainerAllocator>;

  explicit Quad_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->vertices.fill(geometry_msgs::msg::Point32_<ContainerAllocator>{_init});
    }
  }

  explicit Quad_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : vertices(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->vertices.fill(geometry_msgs::msg::Point32_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _vertices_type =
    std::array<geometry_msgs::msg::Point32_<ContainerAllocator>, 4>;
  _vertices_type vertices;

  // setters for named parameter idiom
  Type & set__vertices(
    const std::array<geometry_msgs::msg::Point32_<ContainerAllocator>, 4> & _arg)
  {
    this->vertices = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    quad_surface_msg::msg::Quad_<ContainerAllocator> *;
  using ConstRawPtr =
    const quad_surface_msg::msg::Quad_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      quad_surface_msg::msg::Quad_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      quad_surface_msg::msg::Quad_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__quad_surface_msg__msg__Quad
    std::shared_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__quad_surface_msg__msg__Quad
    std::shared_ptr<quad_surface_msg::msg::Quad_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Quad_ & other) const
  {
    if (this->vertices != other.vertices) {
      return false;
    }
    return true;
  }
  bool operator!=(const Quad_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Quad_

// alias to use template instance with default allocator
using Quad =
  quad_surface_msg::msg::Quad_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace quad_surface_msg

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__STRUCT_HPP_
