// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "heightmap_msg/msg/detail/grid_map16__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace heightmap_msg
{

namespace msg
{

namespace rosidl_typesupport_cpp
{

typedef struct _GridMap16_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GridMap16_type_support_ids_t;

static const _GridMap16_type_support_ids_t _GridMap16_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GridMap16_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GridMap16_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GridMap16_type_support_symbol_names_t _GridMap16_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, heightmap_msg, msg, GridMap16)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, heightmap_msg, msg, GridMap16)),
  }
};

typedef struct _GridMap16_type_support_data_t
{
  void * data[2];
} _GridMap16_type_support_data_t;

static _GridMap16_type_support_data_t _GridMap16_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GridMap16_message_typesupport_map = {
  2,
  "heightmap_msg",
  &_GridMap16_message_typesupport_ids.typesupport_identifier[0],
  &_GridMap16_message_typesupport_symbol_names.symbol_name[0],
  &_GridMap16_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GridMap16_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GridMap16_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace msg

}  // namespace heightmap_msg

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<heightmap_msg::msg::GridMap16>()
{
  return &::heightmap_msg::msg::rosidl_typesupport_cpp::GridMap16_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, heightmap_msg, msg, GridMap16)() {
  return get_message_type_support_handle<heightmap_msg::msg::GridMap16>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp
