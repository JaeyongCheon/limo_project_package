// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "heightmap_msg/msg/detail/grid_map16__struct.h"
#include "heightmap_msg/msg/detail/grid_map16__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace heightmap_msg
{

namespace msg
{

namespace rosidl_typesupport_c
{

typedef struct _GridMap16_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GridMap16_type_support_ids_t;

static const _GridMap16_type_support_ids_t _GridMap16_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, heightmap_msg, msg, GridMap16)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, heightmap_msg, msg, GridMap16)),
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
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GridMap16_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace msg

}  // namespace heightmap_msg

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, heightmap_msg, msg, GridMap16)() {
  return &::heightmap_msg::msg::rosidl_typesupport_c::GridMap16_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
