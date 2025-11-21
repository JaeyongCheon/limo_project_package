// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from quad_surface_msg:msg/QuadSurface.idl
// generated code does not contain a copyright notice

#ifndef QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__FUNCTIONS_H_
#define QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "quad_surface_msg/msg/rosidl_generator_c__visibility_control.h"

#include "quad_surface_msg/msg/detail/quad_surface__struct.h"

/// Initialize msg/QuadSurface message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * quad_surface_msg__msg__QuadSurface
 * )) before or use
 * quad_surface_msg__msg__QuadSurface__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
bool
quad_surface_msg__msg__QuadSurface__init(quad_surface_msg__msg__QuadSurface * msg);

/// Finalize msg/QuadSurface message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
void
quad_surface_msg__msg__QuadSurface__fini(quad_surface_msg__msg__QuadSurface * msg);

/// Create msg/QuadSurface message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * quad_surface_msg__msg__QuadSurface__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
quad_surface_msg__msg__QuadSurface *
quad_surface_msg__msg__QuadSurface__create();

/// Destroy msg/QuadSurface message.
/**
 * It calls
 * quad_surface_msg__msg__QuadSurface__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
void
quad_surface_msg__msg__QuadSurface__destroy(quad_surface_msg__msg__QuadSurface * msg);

/// Check for msg/QuadSurface message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
bool
quad_surface_msg__msg__QuadSurface__are_equal(const quad_surface_msg__msg__QuadSurface * lhs, const quad_surface_msg__msg__QuadSurface * rhs);

/// Copy a msg/QuadSurface message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
bool
quad_surface_msg__msg__QuadSurface__copy(
  const quad_surface_msg__msg__QuadSurface * input,
  quad_surface_msg__msg__QuadSurface * output);

/// Initialize array of msg/QuadSurface messages.
/**
 * It allocates the memory for the number of elements and calls
 * quad_surface_msg__msg__QuadSurface__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
bool
quad_surface_msg__msg__QuadSurface__Sequence__init(quad_surface_msg__msg__QuadSurface__Sequence * array, size_t size);

/// Finalize array of msg/QuadSurface messages.
/**
 * It calls
 * quad_surface_msg__msg__QuadSurface__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
void
quad_surface_msg__msg__QuadSurface__Sequence__fini(quad_surface_msg__msg__QuadSurface__Sequence * array);

/// Create array of msg/QuadSurface messages.
/**
 * It allocates the memory for the array and calls
 * quad_surface_msg__msg__QuadSurface__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
quad_surface_msg__msg__QuadSurface__Sequence *
quad_surface_msg__msg__QuadSurface__Sequence__create(size_t size);

/// Destroy array of msg/QuadSurface messages.
/**
 * It calls
 * quad_surface_msg__msg__QuadSurface__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
void
quad_surface_msg__msg__QuadSurface__Sequence__destroy(quad_surface_msg__msg__QuadSurface__Sequence * array);

/// Check for msg/QuadSurface message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
bool
quad_surface_msg__msg__QuadSurface__Sequence__are_equal(const quad_surface_msg__msg__QuadSurface__Sequence * lhs, const quad_surface_msg__msg__QuadSurface__Sequence * rhs);

/// Copy an array of msg/QuadSurface messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_quad_surface_msg
bool
quad_surface_msg__msg__QuadSurface__Sequence__copy(
  const quad_surface_msg__msg__QuadSurface__Sequence * input,
  quad_surface_msg__msg__QuadSurface__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // QUAD_SURFACE_MSG__MSG__DETAIL__QUAD_SURFACE__FUNCTIONS_H_
