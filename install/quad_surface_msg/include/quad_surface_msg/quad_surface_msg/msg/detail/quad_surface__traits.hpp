// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__TRAITS_HPP_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "quad_surface_msg/msg/detail/quad_surface__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'origin'
#include "geometry_msgs/msg/detail/pose__traits.hpp"
// Member 'quads'
#include "quad_surface_msg/msg/detail/quad__traits.hpp"

namespace quad_surface_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const QuadSurface & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: origin
  {
    out << "origin: ";
    to_flow_style_yaml(msg.origin, out);
    out << ", ";
  }

  // member: quads
  {
    if (msg.quads.size() == 0) {
      out << "quads: []";
    } else {
      out << "quads: [";
      size_t pending_items = msg.quads.size();
      for (auto item : msg.quads) {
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
  const QuadSurface & msg,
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

  // member: origin
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "origin:\n";
    to_block_style_yaml(msg.origin, out, indentation + 2);
  }

  // member: quads
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.quads.size() == 0) {
      out << "quads: []\n";
    } else {
      out << "quads:\n";
      for (auto item : msg.quads) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const QuadSurface & msg, bool use_flow_style = false)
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
  const quad_surface_msg::msg::QuadSurface & msg,
  std::ostream & out, size_t indentation = 0)
{
  quad_surface_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use quad_surface_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const quad_surface_msg::msg::QuadSurface & msg)
{
  return quad_surface_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<quad_surface_msg::msg::QuadSurface>()
{
  return "quad_surface_msg::msg::QuadSurface";
}

template<>
inline const char * name<quad_surface_msg::msg::QuadSurface>()
{
  return "quad_surface_msg/msg/QuadSurface";
}

template<>
struct has_fixed_size<quad_surface_msg::msg::QuadSurface>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<quad_surface_msg::msg::QuadSurface>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<quad_surface_msg::msg::QuadSurface>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__TRAITS_HPP_
