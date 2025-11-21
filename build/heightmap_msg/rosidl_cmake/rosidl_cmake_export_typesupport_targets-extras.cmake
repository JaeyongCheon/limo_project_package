# generated from
# rosidl_cmake/cmake/template/rosidl_cmake_export_typesupport_targets.cmake.in

set(_exported_typesupport_targets
  "__rosidl_generator_c:heightmap_msg__rosidl_generator_c;__rosidl_typesupport_fastrtps_c:heightmap_msg__rosidl_typesupport_fastrtps_c;__rosidl_typesupport_introspection_c:heightmap_msg__rosidl_typesupport_introspection_c;__rosidl_typesupport_c:heightmap_msg__rosidl_typesupport_c;__rosidl_generator_cpp:heightmap_msg__rosidl_generator_cpp;__rosidl_typesupport_fastrtps_cpp:heightmap_msg__rosidl_typesupport_fastrtps_cpp;__rosidl_typesupport_introspection_cpp:heightmap_msg__rosidl_typesupport_introspection_cpp;__rosidl_typesupport_cpp:heightmap_msg__rosidl_typesupport_cpp;__rosidl_generator_py:heightmap_msg__rosidl_generator_py")

# populate heightmap_msg_TARGETS_<suffix>
if(NOT _exported_typesupport_targets STREQUAL "")
  # loop over typesupport targets
  foreach(_tuple ${_exported_typesupport_targets})
    string(REPLACE ":" ";" _tuple "${_tuple}")
    list(GET _tuple 0 _suffix)
    list(GET _tuple 1 _target)

    set(_target "heightmap_msg::${_target}")
    if(NOT TARGET "${_target}")
      # the exported target must exist
      message(WARNING "Package 'heightmap_msg' exports the typesupport target '${_target}' which doesn't exist")
    else()
      list(APPEND heightmap_msg_TARGETS${_suffix} "${_target}")
    endif()
  endforeach()
endif()
