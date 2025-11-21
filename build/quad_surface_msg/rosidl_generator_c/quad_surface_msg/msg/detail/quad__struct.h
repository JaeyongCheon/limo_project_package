// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from quad_surface_msg:msg/Quad.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__STRUCT_H_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'vertices'
#include "geometry_msgs/msg/detail/point32__struct.h"

/// Struct defined in msg/Quad in the package quad_surface_msg.
/**
  * Quad.msg
 */
typedef struct quad_surface_msg__msg__Quad
{
  /// List of vertices for a quad (in order: bottom-left, bottom-right, top-right, top-left)
  geometry_msgs__msg__Point32 vertices[4];
} quad_surface_msg__msg__Quad;

// Struct for a sequence of quad_surface_msg__msg__Quad.
typedef struct quad_surface_msg__msg__Quad__Sequence
{
  quad_surface_msg__msg__Quad * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} quad_surface_msg__msg__Quad__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD__STRUCT_H_
