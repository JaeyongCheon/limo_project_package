// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__BUILDER_HPP_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "quad_surface_msg/msg/detail/quad_surface__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace quad_surface_msg
{

namespace msg
{

namespace builder
{

class Init_QuadSurface_quads
{
public:
  explicit Init_QuadSurface_quads(::quad_surface_msg::msg::QuadSurface & msg)
  : msg_(msg)
  {}
  ::quad_surface_msg::msg::QuadSurface quads(::quad_surface_msg::msg::QuadSurface::_quads_type arg)
  {
    msg_.quads = std::move(arg);
    return std::move(msg_);
  }

private:
  ::quad_surface_msg::msg::QuadSurface msg_;
};

class Init_QuadSurface_origin
{
public:
  explicit Init_QuadSurface_origin(::quad_surface_msg::msg::QuadSurface & msg)
  : msg_(msg)
  {}
  Init_QuadSurface_quads origin(::quad_surface_msg::msg::QuadSurface::_origin_type arg)
  {
    msg_.origin = std::move(arg);
    return Init_QuadSurface_quads(msg_);
  }

private:
  ::quad_surface_msg::msg::QuadSurface msg_;
};

class Init_QuadSurface_header
{
public:
  Init_QuadSurface_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_QuadSurface_origin header(::quad_surface_msg::msg::QuadSurface::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_QuadSurface_origin(msg_);
  }

private:
  ::quad_surface_msg::msg::QuadSurface msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::quad_surface_msg::msg::QuadSurface>()
{
  return quad_surface_msg::msg::builder::Init_QuadSurface_header();
}

}  // namespace quad_surface_msg

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__BUILDER_HPP_
