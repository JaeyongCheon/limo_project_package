// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from quad_surface_msg:msg/Quad.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__BUILDER_HPP_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "quad_surface_msg/msg/detail/quad__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace quad_surface_msg
{

namespace msg
{

namespace builder
{

class Init_Quad_vertices
{
public:
  Init_Quad_vertices()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::quad_surface_msg::msg::Quad vertices(::quad_surface_msg::msg::Quad::_vertices_type arg)
  {
    msg_.vertices = std::move(arg);
    return std::move(msg_);
  }

private:
  ::quad_surface_msg::msg::Quad msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::quad_surface_msg::msg::Quad>()
{
  return quad_surface_msg::msg::builder::Init_Quad_vertices();
}

}  // namespace quad_surface_msg

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__BUILDER_HPP_
