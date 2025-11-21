// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from heightmap_msg:msg/GridMap16.idl
// generated code does not contain a copyright notice

#ifndef HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__FUNCTIONS_H_
#define HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "heightmap_msg/msg/rosidl_generator_c__visibility_control.h"

#include "heightmap_msg/msg/detail/grid_map16__struct.h"

/// Initialize msg/GridMap16 message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * heightmap_msg__msg__GridMap16
 * )) before or use
 * heightmap_msg__msg__GridMap16__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
bool
heightmap_msg__msg__GridMap16__init(heightmap_msg__msg__GridMap16 * msg);

/// Finalize msg/GridMap16 message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
void
heightmap_msg__msg__GridMap16__fini(heightmap_msg__msg__GridMap16 * msg);

/// Create msg/GridMap16 message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * heightmap_msg__msg__GridMap16__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
heightmap_msg__msg__GridMap16 *
heightmap_msg__msg__GridMap16__create();

/// Destroy msg/GridMap16 message.
/**
 * It calls
 * heightmap_msg__msg__GridMap16__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
void
heightmap_msg__msg__GridMap16__destroy(heightmap_msg__msg__GridMap16 * msg);

/// Check for msg/GridMap16 message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
bool
heightmap_msg__msg__GridMap16__are_equal(const heightmap_msg__msg__GridMap16 * lhs, const heightmap_msg__msg__GridMap16 * rhs);

/// Copy a msg/GridMap16 message.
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
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
bool
heightmap_msg__msg__GridMap16__copy(
  const heightmap_msg__msg__GridMap16 * input,
  heightmap_msg__msg__GridMap16 * output);

/// Initialize array of msg/GridMap16 messages.
/**
 * It allocates the memory for the number of elements and calls
 * heightmap_msg__msg__GridMap16__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
bool
heightmap_msg__msg__GridMap16__Sequence__init(heightmap_msg__msg__GridMap16__Sequence * array, size_t size);

/// Finalize array of msg/GridMap16 messages.
/**
 * It calls
 * heightmap_msg__msg__GridMap16__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
void
heightmap_msg__msg__GridMap16__Sequence__fini(heightmap_msg__msg__GridMap16__Sequence * array);

/// Create array of msg/GridMap16 messages.
/**
 * It allocates the memory for the array and calls
 * heightmap_msg__msg__GridMap16__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
heightmap_msg__msg__GridMap16__Sequence *
heightmap_msg__msg__GridMap16__Sequence__create(size_t size);

/// Destroy array of msg/GridMap16 messages.
/**
 * It calls
 * heightmap_msg__msg__GridMap16__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
void
heightmap_msg__msg__GridMap16__Sequence__destroy(heightmap_msg__msg__GridMap16__Sequence * array);

/// Check for msg/GridMap16 message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
bool
heightmap_msg__msg__GridMap16__Sequence__are_equal(const heightmap_msg__msg__GridMap16__Sequence * lhs, const heightmap_msg__msg__GridMap16__Sequence * rhs);

/// Copy an array of msg/GridMap16 messages.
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
ROSIDL_GENERATOR_C_PUBLIC_heightmap_msg
bool
heightmap_msg__msg__GridMap16__Sequence__copy(
  const heightmap_msg__msg__GridMap16__Sequence * input,
  heightmap_msg__msg__GridMap16__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // HEIGHTMAP_MSG__MSG__DETAIL__GRID_MAP16__FUNCTIONS_H_
