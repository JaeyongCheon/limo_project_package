// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice

#ifndef HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__STRUCT_H_
#define HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__STRUCT_H_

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
// Member 'info'
#include "nav_msgs/msg/detail/map_meta_data__struct.h"
// Member 'data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/GridMap16 in the package heightmap_msg.
/**
  * This message is a custom version of the standard OccupancyGrid
  * but with int16 data for higher precision height values.
 */
typedef struct heightmap_msg__msg__GridMap16
{
  std_msgs__msg__Header header;
  nav_msgs__msg__MapMetaData info;
  rosidl_runtime_c__int16__Sequence data;
} heightmap_msg__msg__GridMap16;

// Struct for a sequence of heightmap_msg__msg__GridMap16.
typedef struct heightmap_msg__msg__GridMap16__Sequence
{
  heightmap_msg__msg__GridMap16 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} heightmap_msg__msg__GridMap16__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__STRUCT_H_
