// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice

#ifndef HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__BUILDER_HPP_
#define HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "heightmap_msg/msg/detail/grid_map16__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace heightmap_msg
{

namespace msg
{

namespace builder
{

class Init_GridMap16_data
{
public:
  explicit Init_GridMap16_data(::heightmap_msg::msg::GridMap16 & msg)
  : msg_(msg)
  {}
  ::heightmap_msg::msg::GridMap16 data(::heightmap_msg::msg::GridMap16::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::heightmap_msg::msg::GridMap16 msg_;
};

class Init_GridMap16_info
{
public:
  explicit Init_GridMap16_info(::heightmap_msg::msg::GridMap16 & msg)
  : msg_(msg)
  {}
  Init_GridMap16_data info(::heightmap_msg::msg::GridMap16::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_GridMap16_data(msg_);
  }

private:
  ::heightmap_msg::msg::GridMap16 msg_;
};

class Init_GridMap16_header
{
public:
  Init_GridMap16_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GridMap16_info header(::heightmap_msg::msg::GridMap16::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GridMap16_info(msg_);
  }

private:
  ::heightmap_msg::msg::GridMap16 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::heightmap_msg::msg::GridMap16>()
{
  return heightmap_msg::msg::builder::Init_GridMap16_header();
}

}  // namespace heightmap_msg

#endif  // HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__BUILDER_HPP_
