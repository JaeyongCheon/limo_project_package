// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from quad_surface_msg:msg/Quad.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__TRAITS_HPP_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "quad_surface_msg/msg/detail/quad__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'vertices'
#include "geometry_msgs/msg/detail/point32__traits.hpp"

namespace quad_surface_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const Quad & msg,
  std::ostream & out)
{
  out << "{";
  // member: vertices
  {
    if (msg.vertices.size() == 0) {
      out << "vertices: []";
    } else {
      out << "vertices: [";
      size_t pending_items = msg.vertices.size();
      for (auto item : msg.vertices) {
        to_flow_style_yaml(item, out);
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
  const Quad & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: vertices
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.vertices.size() == 0) {
      out << "vertices: []\n";
    } else {
      out << "vertices:\n";
      for (auto item : msg.vertices) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Quad & msg, bool use_flow_style = false)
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

}  // namespace quad_surface_msg

namespace rosidl_generator_traits
{

[[deprecated("use quad_surface_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const quad_surface_msg::msg::Quad & msg,
  std::ostream & out, size_t indentation = 0)
{
  quad_surface_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use quad_surface_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const quad_surface_msg::msg::Quad & msg)
{
  return quad_surface_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<quad_surface_msg::msg::Quad>()
{
  return "quad_surface_msg::msg::Quad";
}

template<>
inline const char * name<quad_surface_msg::msg::Quad>()
{
  return "quad_surface_msg/msg/Quad";
}

template<>
struct has_fixed_size<quad_surface_msg::msg::Quad>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::Point32>::value> {};

template<>
struct has_bounded_size<quad_surface_msg::msg::Quad>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::Point32>::value> {};

template<>
struct is_message<quad_surface_msg::msg::Quad>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__TRAITS_HPP_
