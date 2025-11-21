// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from quad_surface_msg:msg/Quad.idl
// generated code does not contain a copyright notice
#include "quad_surface_msg/msg/detail/quad__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `vertices`
#include "geometry_msgs/msg/detail/point32__functions.h"

bool
quad_surface_msg__msg__Quad__init(quad_surface_msg__msg__Quad * msg)
{
  if (!msg) {
    return false;
  }
  // vertices
  for (size_t i = 0; i < 4; ++i) {
    if (!geometry_msgs__msg__Point32__init(&msg->vertices[i])) {
      quad_surface_msg__msg__Quad__fini(msg);
      return false;
    }
  }
  return true;
}

void
quad_surface_msg__msg__Quad__fini(quad_surface_msg__msg__Quad * msg)
{
  if (!msg) {
    return;
  }
  // vertices
  for (size_t i = 0; i < 4; ++i) {
    geometry_msgs__msg__Point32__fini(&msg->vertices[i]);
  }
}

bool
quad_surface_msg__msg__Quad__are_equal(const quad_surface_msg__msg__Quad * lhs, const quad_surface_msg__msg__Quad * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // vertices
  for (size_t i = 0; i < 4; ++i) {
    if (!geometry_msgs__msg__Point32__are_equal(
        &(lhs->vertices[i]), &(rhs->vertices[i])))
    {
      return false;
    }
  }
  return true;
}

bool
quad_surface_msg__msg__Quad__copy(
  const quad_surface_msg__msg__Quad * input,
  quad_surface_msg__msg__Quad * output)
{
  if (!input || !output) {
    return false;
  }
  // vertices
  for (size_t i = 0; i < 4; ++i) {
    if (!geometry_msgs__msg__Point32__copy(
        &(input->vertices[i]), &(output->vertices[i])))
    {
      return false;
    }
  }
  return true;
}

quad_surface_msg__msg__Quad *
quad_surface_msg__msg__Quad__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  quad_surface_msg__msg__Quad * msg = (quad_surface_msg__msg__Quad *)allocator.allocate(sizeof(quad_surface_msg__msg__Quad), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(quad_surface_msg__msg__Quad));
  bool success = quad_surface_msg__msg__Quad__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
quad_surface_msg__msg__Quad__destroy(quad_surface_msg__msg__Quad * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    quad_surface_msg__msg__Quad__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
quad_surface_msg__msg__Quad__Sequence__init(quad_surface_msg__msg__Quad__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  quad_surface_msg__msg__Quad * data = NULL;

  if (size) {
    data = (quad_surface_msg__msg__Quad *)allocator.zero_allocate(size, sizeof(quad_surface_msg__msg__Quad), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = quad_surface_msg__msg__Quad__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        quad_surface_msg__msg__Quad__fini(&data[i - 1]);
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
quad_surface_msg__msg__Quad__Sequence__fini(quad_surface_msg__msg__Quad__Sequence * array)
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
      quad_surface_msg__msg__Quad__fini(&array->data[i]);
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

quad_surface_msg__msg__Quad__Sequence *
quad_surface_msg__msg__Quad__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  quad_surface_msg__msg__Quad__Sequence * array = (quad_surface_msg__msg__Quad__Sequence *)allocator.allocate(sizeof(quad_surface_msg__msg__Quad__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = quad_surface_msg__msg__Quad__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
quad_surface_msg__msg__Quad__Sequence__destroy(quad_surface_msg__msg__Quad__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    quad_surface_msg__msg__Quad__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
quad_surface_msg__msg__Quad__Sequence__are_equal(const quad_surface_msg__msg__Quad__Sequence * lhs, const quad_surface_msg__msg__Quad__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!quad_surface_msg__msg__Quad__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
quad_surface_msg__msg__Quad__Sequence__copy(
  const quad_surface_msg__msg__Quad__Sequence * input,
  quad_surface_msg__msg__Quad__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(quad_surface_msg__msg__Quad);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    quad_surface_msg__msg__Quad * data =
      (quad_surface_msg__msg__Quad *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!quad_surface_msg__msg__Quad__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          quad_surface_msg__msg__Quad__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!quad_surface_msg__msg__Quad__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
