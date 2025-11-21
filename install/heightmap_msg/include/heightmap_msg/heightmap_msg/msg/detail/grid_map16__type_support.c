// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "heightmap_msg/msg/detail/grid_map16__rosidl_typesupport_introspection_c.h"
#include "heightmap_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "heightmap_msg/msg/detail/grid_map16__functions.h"
#include "heightmap_msg/msg/detail/grid_map16__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `info`
#include "nav_msgs/msg/map_meta_data.h"
// Member `info`
#include "nav_msgs/msg/detail/map_meta_data__rosidl_typesupport_introspection_c.h"
// Member `data`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  heightmap_msg__msg__GridMap16__init(message_memory);
}

void heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_fini_function(void * message_memory)
{
  heightmap_msg__msg__GridMap16__fini(message_memory);
}

size_t heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__size_function__GridMap16__data(
  const void * untyped_member)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return member->size;
}

const void * heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__get_const_function__GridMap16__data(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int16__Sequence * member =
    (const rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__get_function__GridMap16__data(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  return &member->data[index];
}

void heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__fetch_function__GridMap16__data(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int16_t * item =
    ((const int16_t *)
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__get_const_function__GridMap16__data(untyped_member, index));
  int16_t * value =
    (int16_t *)(untyped_value);
  *value = *item;
}

void heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__assign_function__GridMap16__data(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int16_t * item =
    ((int16_t *)
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__get_function__GridMap16__data(untyped_member, index));
  const int16_t * value =
    (const int16_t *)(untyped_value);
  *item = *value;
}

bool heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__resize_function__GridMap16__data(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int16__Sequence * member =
    (rosidl_runtime_c__int16__Sequence *)(untyped_member);
  rosidl_runtime_c__int16__Sequence__fini(member);
  return rosidl_runtime_c__int16__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(heightmap_msg__msg__GridMap16, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(heightmap_msg__msg__GridMap16, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "data",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(heightmap_msg__msg__GridMap16, data),  // bytes offset in struct
    NULL,  // default value
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__size_function__GridMap16__data,  // size() function pointer
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__get_const_function__GridMap16__data,  // get_const(index) function pointer
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__get_function__GridMap16__data,  // get(index) function pointer
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__fetch_function__GridMap16__data,  // fetch(index, &value) function pointer
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__assign_function__GridMap16__data,  // assign(index, value) function pointer
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__resize_function__GridMap16__data  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_members = {
  "heightmap_msg__msg",  // message namespace
  "GridMap16",  // message name
  3,  // number of fields
  sizeof(heightmap_msg__msg__GridMap16),
  heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_member_array,  // message members
  heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_init_function,  // function to initialize message memory (memory has to be allocated)
  heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_type_support_handle = {
  0,
  &heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_heightmap_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, heightmap_msg, msg, GridMap16)() {
  heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, nav_msgs, msg, MapMetaData)();
  if (!heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_type_support_handle.typesupport_identifier) {
    heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &heightmap_msg__msg__GridMap16__rosidl_typesupport_introspection_c__GridMap16_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
