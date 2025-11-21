// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice
#include "quad_surface_msg/msg/detail/quad_surface__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `origin`
#include "geometry_msgs/msg/detail/pose__functions.h"
// Member `quads`
#include "quad_surface_msg/msg/detail/quad__functions.h"

bool
quad_surface_msg__msg__QuadSurface__init(quad_surface_msg__msg__QuadSurface * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    quad_surface_msg__msg__QuadSurface__fini(msg);
    return false;
  }
  // origin
  if (!geometry_msgs__msg__Pose__init(&msg->origin)) {
    quad_surface_msg__msg__QuadSurface__fini(msg);
    return false;
  }
  // quads
  if (!quad_surface_msg__msg__Quad__Sequence__init(&msg->quads, 0)) {
    quad_surface_msg__msg__QuadSurface__fini(msg);
    return false;
  }
  return true;
}

void
quad_surface_msg__msg__QuadSurface__fini(quad_surface_msg__msg__QuadSurface * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // origin
  geometry_msgs__msg__Pose__fini(&msg->origin);
  // quads
  quad_surface_msg__msg__Quad__Sequence__fini(&msg->quads);
}

bool
quad_surface_msg__msg__QuadSurface__are_equal(const quad_surface_msg__msg__QuadSurface * lhs, const quad_surface_msg__msg__QuadSurface * rhs)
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
  // origin
  if (!geometry_msgs__msg__Pose__are_equal(
      &(lhs->origin), &(rhs->origin)))
  {
    return false;
  }
  // quads
  if (!quad_surface_msg__msg__Quad__Sequence__are_equal(
      &(lhs->quads), &(rhs->quads)))
  {
    return false;
  }
  return true;
}

bool
quad_surface_msg__msg__QuadSurface__copy(
  const quad_surface_msg__msg__QuadSurface * input,
  quad_surface_msg__msg__QuadSurface * output)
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
  // origin
  if (!geometry_msgs__msg__Pose__copy(
      &(input->origin), &(output->origin)))
  {
    return false;
  }
  // quads
  if (!quad_surface_msg__msg__Quad__Sequence__copy(
      &(input->quads), &(output->quads)))
  {
    return false;
  }
  return true;
}

quad_surface_msg__msg__QuadSurface *
quad_surface_msg__msg__QuadSurface__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  quad_surface_msg__msg__QuadSurface * msg = (quad_surface_msg__msg__QuadSurface *)allocator.allocate(sizeof(quad_surface_msg__msg__QuadSurface), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(quad_surface_msg__msg__QuadSurface));
  bool success = quad_surface_msg__msg__QuadSurface__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
quad_surface_msg__msg__QuadSurface__destroy(quad_surface_msg__msg__QuadSurface * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    quad_surface_msg__msg__QuadSurface__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
quad_surface_msg__msg__QuadSurface__Sequence__init(quad_surface_msg__msg__QuadSurface__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  quad_surface_msg__msg__QuadSurface * data = NULL;

  if (size) {
    data = (quad_surface_msg__msg__QuadSurface *)allocator.zero_allocate(size, sizeof(quad_surface_msg__msg__QuadSurface), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = quad_surface_msg__msg__QuadSurface__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        quad_surface_msg__msg__QuadSurface__fini(&data[i - 1]);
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
quad_surface_msg__msg__QuadSurface__Sequence__fini(quad_surface_msg__msg__QuadSurface__Sequence * array)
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
      quad_surface_msg__msg__QuadSurface__fini(&array->data[i]);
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

quad_surface_msg__msg__QuadSurface__Sequence *
quad_surface_msg__msg__QuadSurface__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  quad_surface_msg__msg__QuadSurface__Sequence * array = (quad_surface_msg__msg__QuadSurface__Sequence *)allocator.allocate(sizeof(quad_surface_msg__msg__QuadSurface__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = quad_surface_msg__msg__QuadSurface__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
quad_surface_msg__msg__QuadSurface__Sequence__destroy(quad_surface_msg__msg__QuadSurface__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    quad_surface_msg__msg__QuadSurface__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
quad_surface_msg__msg__QuadSurface__Sequence__are_equal(const quad_surface_msg__msg__QuadSurface__Sequence * lhs, const quad_surface_msg__msg__QuadSurface__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!quad_surface_msg__msg__QuadSurface__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
quad_surface_msg__msg__QuadSurface__Sequence__copy(
  const quad_surface_msg__msg__QuadSurface__Sequence * input,
  quad_surface_msg__msg__QuadSurface__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(quad_surface_msg__msg__QuadSurface);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    quad_surface_msg__msg__QuadSurface * data =
      (quad_surface_msg__msg__QuadSurface *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!quad_surface_msg__msg__QuadSurface__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          quad_surface_msg__msg__QuadSurface__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!quad_surface_msg__msg__QuadSurface__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
