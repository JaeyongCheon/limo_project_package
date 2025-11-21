// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from quad_surface_msg:msg/Quad.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "quad_surface_msg/msg/detail/quad__struct.hpp"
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

void Quad_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) quad_surface_msg::msg::Quad(_init);
}

void Quad_fini_function(void * message_memory)
{
  auto typed_message = static_cast<quad_surface_msg::msg::Quad *>(message_memory);
  typed_message->~Quad();
}

size_t size_function__Quad__vertices(const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * get_const_function__Quad__vertices(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<geometry_msgs::msg::Point32, 4> *>(untyped_member);
  return &member[index];
}

void * get_function__Quad__vertices(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<geometry_msgs::msg::Point32, 4> *>(untyped_member);
  return &member[index];
}

void fetch_function__Quad__vertices(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const geometry_msgs::msg::Point32 *>(
    get_const_function__Quad__vertices(untyped_member, index));
  auto & value = *reinterpret_cast<geometry_msgs::msg::Point32 *>(untyped_value);
  value = item;
}

void assign_function__Quad__vertices(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<geometry_msgs::msg::Point32 *>(
    get_function__Quad__vertices(untyped_member, index));
  const auto & value = *reinterpret_cast<const geometry_msgs::msg::Point32 *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Quad_message_member_array[1] = {
  {
    "vertices",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<geometry_msgs::msg::Point32>(),  // members of sub message
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(quad_surface_msg::msg::Quad, vertices),  // bytes offset in struct
    nullptr,  // default value
    size_function__Quad__vertices,  // size() function pointer
    get_const_function__Quad__vertices,  // get_const(index) function pointer
    get_function__Quad__vertices,  // get(index) function pointer
    fetch_function__Quad__vertices,  // fetch(index, &value) function pointer
    assign_function__Quad__vertices,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Quad_message_members = {
  "quad_surface_msg::msg",  // message namespace
  "Quad",  // message name
  1,  // number of fields
  sizeof(quad_surface_msg::msg::Quad),
  Quad_message_member_array,  // message members
  Quad_init_function,  // function to initialize message memory (memory has to be allocated)
  Quad_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Quad_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Quad_message_members,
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
get_message_type_support_handle<quad_surface_msg::msg::Quad>()
{
  return &::quad_surface_msg::msg::rosidl_typesupport_introspection_cpp::Quad_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, quad_surface_msg, msg, Quad)() {
  return &::quad_surface_msg::msg::rosidl_typesupport_introspection_cpp::Quad_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
