// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__STRUCT_H_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'origin'
#include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'quads'
#include "quad_surface_msg/msg/detail/quad__struct.h"

/// Struct defined in msg/QuadSurface in the package quad_surface_msg.
/**
  * SurfaceMap.msg
 */
typedef struct quad_surface_msg__msg__QuadSurface
{
  std_msgs__msg__Header header;
  geometry_msgs__msg__Pose origin;
  /// Array of quads representing the surface map
  quad_surface_msg__msg__Quad__Sequence quads;
} quad_surface_msg__msg__QuadSurface;

// Struct for a sequence of quad_surface_msg__msg__QuadSurface.
typedef struct quad_surface_msg__msg__QuadSurface__Sequence
{
  quad_surface_msg__msg__QuadSurface * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} quad_surface_msg__msg__QuadSurface__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__STRUCT_H_
