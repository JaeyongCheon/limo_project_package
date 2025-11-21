// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "quad_surface_msg/msg/detail/quad_surface__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace quad_surface_msg
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void QuadSurface_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) quad_surface_msg::msg::QuadSurface(_init);
}

void QuadSurface_fini_function(void * message_memory)
{
  auto typed_message = static_cast<quad_surface_msg::msg::QuadSurface *>(message_memory);
  typed_message->~QuadSurface();
}

size_t size_function__QuadSurface__quads(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<quad_surface_msg::msg::Quad> *>(untyped_member);
  return member->size();
}

const void * get_const_function__QuadSurface__quads(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<quad_surface_msg::msg::Quad> *>(untyped_member);
  return &member[index];
}

void * get_function__QuadSurface__quads(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<quad_surface_msg::msg::Quad> *>(untyped_member);
  return &member[index];
}

void fetch_function__QuadSurface__quads(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const quad_surface_msg::msg::Quad *>(
    get_const_function__QuadSurface__quads(untyped_member, index));
  auto & value = *reinterpret_cast<quad_surface_msg::msg::Quad *>(untyped_value);
  value = item;
}

void assign_function__QuadSurface__quads(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<quad_surface_msg::msg::Quad *>(
    get_function__QuadSurface__quads(untyped_member, index));
  const auto & value = *reinterpret_cast<const quad_surface_msg::msg::Quad *>(untyped_value);
  item = value;
}

void resize_function__QuadSurface__quads(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<quad_surface_msg::msg::Quad> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember QuadSurface_message_member_array[3] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg::msg::QuadSurface, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "origin",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Pose>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg::msg::QuadSurface, origin),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "quads",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<quad_surface_msg::msg::Quad>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg::msg::QuadSurface, quads),  // bytes offset in struct
    nullptr,  // default value
    size_function__QuadSurface__quads,  // size() function pointer
    get_const_function__QuadSurface__quads,  // get_const(index) function pointer
    get_function__QuadSurface__quads,  // get(index) function pointer
    fetch_function__QuadSurface__quads,  // fetch(index, &value) function pointer
    assign_function__QuadSurface__quads,  // assign(index, value) function pointer
    resize_function__QuadSurface__quads  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers QuadSurface_message_members = {
  "quad_surface_msg::msg",  // message namespace
  "QuadSurface",  // message name
  3,  // number of fields
  sizeof(quad_surface_msg::msg::QuadSurface),
  QuadSurface_message_member_array,  // message members
  QuadSurface_init_function,  // function to initialize message memory (memory has to be allocated)
  QuadSurface_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t QuadSurface_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &QuadSurface_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace quad_surface_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<quad_surface_msg::msg::QuadSurface>()
{
  return &::quad_surface_msg::msg::rosidl_typesupport_introspection_cpp::QuadSurface_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, quad_surface_msg, msg, QuadSurface)() {
  return &::quad_surface_msg::msg::rosidl_typesupport_introspection_cpp::QuadSurface_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
