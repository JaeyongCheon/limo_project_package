// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice

#ifndef HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__TRAITS_HPP_
#define HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "heightmap_msg/msg/detail/grid_map16__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'info'
#include "nav_msgs/msg/detail/map_meta_data__traits.hpp"

namespace heightmap_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const GridMap16 & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: data
  {
    if (msg.data.size() == 0) {
      out << "data: []";
    } else {
      out << "data: [";
      size_t pending_items = msg.data.size();
      for (auto item : msg.data) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GridMap16 & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.data.size() == 0) {
      out << "data: []\n";
    } else {
      out << "data:\n";
      for (auto item : msg.data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GridMap16 & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace heightmap_msg

namespace rosidl_generator_traits
{

[[deprecated("use heightmap_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const heightmap_msg::msg::GridMap16 & msg,
  std::ostream & out, size_t indentation = 0)
{
  heightmap_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use heightmap_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const heightmap_msg::msg::GridMap16 & msg)
{
  return heightmap_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<heightmap_msg::msg::GridMap16>()
{
  return "heightmap_msg::msg::GridMap16";
}

template<>
inline const char * name<heightmap_msg::msg::GridMap16>()
{
  return "heightmap_msg/msg/GridMap16";
}

template<>
struct has_fixed_size<heightmap_msg::msg::GridMap16>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<heightmap_msg::msg::GridMap16>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<heightmap_msg::msg::GridMap16>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__TRAITS_HPP_
