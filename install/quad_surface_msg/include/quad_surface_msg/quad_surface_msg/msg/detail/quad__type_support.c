// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from quad_surface_msg:msg/Quad.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "quad_surface_msg/msg/detail/quad__rosidl_typesupport_introspection_c.h"
#include "quad_surface_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "quad_surface_msg/msg/detail/quad__functions.h"
#include "quad_surface_msg/msg/detail/quad__struct.h"


// Include directives for member types
// Member `vertices`
#include "geometry_msgs/msg/point32.h"
// Member `vertices`
#include "geometry_msgs/msg/detail/point32__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  quad_surface_msg__msg__Quad__init(message_memory);
}

void quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_fini_function(void * message_memory)
{
  quad_surface_msg__msg__Quad__fini(message_memory);
}

size_t quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__size_function__Quad__vertices(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__get_const_function__Quad__vertices(
  const void * untyped_member, size_t index)
{
  const geometry_msgs__msg__Point32 * member =
    (const geometry_msgs__msg__Point32 *)(untyped_member);
  return &member[index];
}

void * quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__get_function__Quad__vertices(
  void * untyped_member, size_t index)
{
  geometry_msgs__msg__Point32 * member =
    (geometry_msgs__msg__Point32 *)(untyped_member);
  return &member[index];
}

void quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__fetch_function__Quad__vertices(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const geometry_msgs__msg__Point32 * item =
    ((const geometry_msgs__msg__Point32 *)
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__get_const_function__Quad__vertices(untyped_member, index));
  geometry_msgs__msg__Point32 * value =
    (geometry_msgs__msg__Point32 *)(untyped_value);
  *value = *item;
}

void quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__assign_function__Quad__vertices(
  void * untyped_member, size_t index, const void * untyped_value)
{
  geometry_msgs__msg__Point32 * item =
    ((geometry_msgs__msg__Point32 *)
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__get_function__Quad__vertices(untyped_member, index));
  const geometry_msgs__msg__Point32 * value =
    (const geometry_msgs__msg__Point32 *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_member_array[1] = {
  {
    "vertices",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg__msg__Quad, vertices),  // bytes offset in struct
    NULL,  // default value
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__size_function__Quad__vertices,  // size() function pointer
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__get_const_function__Quad__vertices,  // get_const(index) function pointer
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__get_function__Quad__vertices,  // get(index) function pointer
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__fetch_function__Quad__vertices,  // fetch(index, &value) function pointer
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__assign_function__Quad__vertices,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_members = {
  "quad_surface_msg__msg",  // message namespace
  "Quad",  // message name
  1,  // number of fields
  sizeof(quad_surface_msg__msg__Quad),
  quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_member_array,  // message members
  quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_init_function,  // function to initialize message memory (memory has to be allocated)
  quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_type_support_handle = {
  0,
  &quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_quad_surface_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, quad_surface_msg, msg, Quad)() {
  quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point32)();
  if (!quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_type_support_handle.typesupport_identifier) {
    quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &quad_surface_msg__msg__Quad__rosidl_typesupport_introspection_c__Quad_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
