// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice
#include "heightmap_msg/msg/detail/grid_map16__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `info`
#include "nav_msgs/msg/detail/map_meta_data__functions.h"
// Member `data`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
heightmap_msg__msg__GridMap16__init(heightmap_msg__msg__GridMap16 * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    heightmap_msg__msg__GridMap16__fini(msg);
    return false;
  }
  // info
  if (!nav_msgs__msg__MapMetaData__init(&msg->info)) {
    heightmap_msg__msg__GridMap16__fini(msg);
    return false;
  }
  // data
  if (!rosidl_runtime_c__int16__Sequence__init(&msg->data, 0)) {
    heightmap_msg__msg__GridMap16__fini(msg);
    return false;
  }
  return true;
}

void
heightmap_msg__msg__GridMap16__fini(heightmap_msg__msg__GridMap16 * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // info
  nav_msgs__msg__MapMetaData__fini(&msg->info);
  // data
  rosidl_runtime_c__int16__Sequence__fini(&msg->data);
}

bool
heightmap_msg__msg__GridMap16__are_equal(const heightmap_msg__msg__GridMap16 * lhs, const heightmap_msg__msg__GridMap16 * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // info
  if (!nav_msgs__msg__MapMetaData__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // data
  if (!rosidl_runtime_c__int16__Sequence__are_equal(
      &(lhs->data), &(rhs->data)))
  {
    return false;
  }
  return true;
}

bool
heightmap_msg__msg__GridMap16__copy(
  const heightmap_msg__msg__GridMap16 * input,
  heightmap_msg__msg__GridMap16 * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // info
  if (!nav_msgs__msg__MapMetaData__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // data
  if (!rosidl_runtime_c__int16__Sequence__copy(
      &(input->data), &(output->data)))
  {
    return false;
  }
  return true;
}

heightmap_msg__msg__GridMap16 *
heightmap_msg__msg__GridMap16__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  heightmap_msg__msg__GridMap16 * msg = (heightmap_msg__msg__GridMap16 *)allocator.allocate(sizeof(heightmap_msg__msg__GridMap16), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(heightmap_msg__msg__GridMap16));
  bool success = heightmap_msg__msg__GridMap16__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
heightmap_msg__msg__GridMap16__destroy(heightmap_msg__msg__GridMap16 * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    heightmap_msg__msg__GridMap16__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
heightmap_msg__msg__GridMap16__Sequence__init(heightmap_msg__msg__GridMap16__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  heightmap_msg__msg__GridMap16 * data = NULL;

  if (size) {
    data = (heightmap_msg__msg__GridMap16 *)allocator.zero_allocate(size, sizeof(heightmap_msg__msg__GridMap16), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = heightmap_msg__msg__GridMap16__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        heightmap_msg__msg__GridMap16__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
heightmap_msg__msg__GridMap16__Sequence__fini(heightmap_msg__msg__GridMap16__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      heightmap_msg__msg__GridMap16__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

heightmap_msg__msg__GridMap16__Sequence *
heightmap_msg__msg__GridMap16__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  heightmap_msg__msg__GridMap16__Sequence * array = (heightmap_msg__msg__GridMap16__Sequence *)allocator.allocate(sizeof(heightmap_msg__msg__GridMap16__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = heightmap_msg__msg__GridMap16__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
heightmap_msg__msg__GridMap16__Sequence__destroy(heightmap_msg__msg__GridMap16__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    heightmap_msg__msg__GridMap16__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
heightmap_msg__msg__GridMap16__Sequence__are_equal(const heightmap_msg__msg__GridMap16__Sequence * lhs, const heightmap_msg__msg__GridMap16__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!heightmap_msg__msg__GridMap16__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
heightmap_msg__msg__GridMap16__Sequence__copy(
  const heightmap_msg__msg__GridMap16__Sequence * input,
  heightmap_msg__msg__GridMap16__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(heightmap_msg__msg__GridMap16);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    heightmap_msg__msg__GridMap16 * data =
      (heightmap_msg__msg__GridMap16 *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!heightmap_msg__msg__GridMap16__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          heightmap_msg__msg__GridMap16__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!heightmap_msg__msg__GridMap16__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
