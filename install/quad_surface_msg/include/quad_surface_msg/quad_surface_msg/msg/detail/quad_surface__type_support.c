// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "quad_surface_msg/msg/detail/quad_surface__rosidl_typesupport_introspection_c.h"
#include "quad_surface_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "quad_surface_msg/msg/detail/quad_surface__functions.h"
#include "quad_surface_msg/msg/detail/quad_surface__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `origin`
#include "geometry_msgs/msg/pose.h"
// Member `origin`
#include "geometry_msgs/msg/detail/pose__rosidl_typesupport_introspection_c.h"
// Member `quads`
#include "quad_surface_msg/msg/quad.h"
// Member `quads`
#include "quad_surface_msg/msg/detail/quad__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  quad_surface_msg__msg__QuadSurface__init(message_memory);
}

void quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_fini_function(void * message_memory)
{
  quad_surface_msg__msg__QuadSurface__fini(message_memory);
}

size_t quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__size_function__QuadSurface__quads(
  const void * untyped_member)
{
  const quad_surface_msg__msg__Quad__Sequence * member =
    (const quad_surface_msg__msg__Quad__Sequence *)(untyped_member);
  return member->size;
}

const void * quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__get_const_function__QuadSurface__quads(
  const void * untyped_member, size_t index)
{
  const quad_surface_msg__msg__Quad__Sequence * member =
    (const quad_surface_msg__msg__Quad__Sequence *)(untyped_member);
  return &member->data[index];
}

void * quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__get_function__QuadSurface__quads(
  void * untyped_member, size_t index)
{
  quad_surface_msg__msg__Quad__Sequence * member =
    (quad_surface_msg__msg__Quad__Sequence *)(untyped_member);
  return &member->data[index];
}

void quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__fetch_function__QuadSurface__quads(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const quad_surface_msg__msg__Quad * item =
    ((const quad_surface_msg__msg__Quad *)
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__get_const_function__QuadSurface__quads(untyped_member, index));
  quad_surface_msg__msg__Quad * value =
    (quad_surface_msg__msg__Quad *)(untyped_value);
  *value = *item;
}

void quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__assign_function__QuadSurface__quads(
  void * untyped_member, size_t index, const void * untyped_value)
{
  quad_surface_msg__msg__Quad * item =
    ((quad_surface_msg__msg__Quad *)
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__get_function__QuadSurface__quads(untyped_member, index));
  const quad_surface_msg__msg__Quad * value =
    (const quad_surface_msg__msg__Quad *)(untyped_value);
  *item = *value;
}

bool quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__resize_function__QuadSurface__quads(
  void * untyped_member, size_t size)
{
  quad_surface_msg__msg__Quad__Sequence * member =
    (quad_surface_msg__msg__Quad__Sequence *)(untyped_member);
  quad_surface_msg__msg__Quad__Sequence__fini(member);
  return quad_surface_msg__msg__Quad__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_member_array[3] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg__msg__QuadSurface, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "origin",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg__msg__QuadSurface, origin),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "quads",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg__msg__QuadSurface, quads),  // bytes offset in struct
    NULL,  // default value
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__size_function__QuadSurface__quads,  // size() function pointer
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__get_const_function__QuadSurface__quads,  // get_const(index) function pointer
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__get_function__QuadSurface__quads,  // get(index) function pointer
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__fetch_function__QuadSurface__quads,  // fetch(index, &value) function pointer
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__assign_function__QuadSurface__quads,  // assign(index, value) function pointer
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__resize_function__QuadSurface__quads  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_members = {
  "quad_surface_msg__msg",  // message namespace
  "QuadSurface",  // message name
  3,  // number of fields
  sizeof(quad_surface_msg__msg__QuadSurface),
  quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_member_array,  // message members
  quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_init_function,  // function to initialize message memory (memory has to be allocated)
  quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_type_support_handle = {
  0,
  &quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_quad_surface_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, quad_surface_msg, msg, QuadSurface)() {
  quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Pose)();
  quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, quad_surface_msg, msg, Quad)();
  if (!quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_type_support_handle.typesupport_identifier) {
    quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &quad_surface_msg__msg__QuadSurface__rosidl_typesupport_introspection_c__QuadSurface_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
