// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from hgcr_interfaces:action/PTZRelativeMove.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/action/ptz_relative_move.h"


#ifndef HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__FUNCTIONS_H_
#define HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "hgcr_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "hgcr_interfaces/action/detail/ptz_relative_move__struct.h"

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove__get_type_hash(
  const rosidl_action_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove__get_type_description(
  const rosidl_action_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove__get_individual_type_description_source(
  const rosidl_action_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove__get_type_description_sources(
  const rosidl_action_type_support_t * type_support);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_Goal
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_Goal__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Goal__init(hgcr_interfaces__action__PTZRelativeMove_Goal * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Goal__fini(hgcr_interfaces__action__PTZRelativeMove_Goal * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_Goal__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_Goal *
hgcr_interfaces__action__PTZRelativeMove_Goal__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Goal__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Goal__destroy(hgcr_interfaces__action__PTZRelativeMove_Goal * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Goal__are_equal(const hgcr_interfaces__action__PTZRelativeMove_Goal * lhs, const hgcr_interfaces__action__PTZRelativeMove_Goal * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Goal__copy(
  const hgcr_interfaces__action__PTZRelativeMove_Goal * input,
  hgcr_interfaces__action__PTZRelativeMove_Goal * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_Goal__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_Goal__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_Goal__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_Goal__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_Goal__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Goal__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence *
hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence * output);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_Result
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_Result__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Result__init(hgcr_interfaces__action__PTZRelativeMove_Result * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Result__fini(hgcr_interfaces__action__PTZRelativeMove_Result * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_Result__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_Result *
hgcr_interfaces__action__PTZRelativeMove_Result__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Result__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Result__destroy(hgcr_interfaces__action__PTZRelativeMove_Result * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Result__are_equal(const hgcr_interfaces__action__PTZRelativeMove_Result * lhs, const hgcr_interfaces__action__PTZRelativeMove_Result * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Result__copy(
  const hgcr_interfaces__action__PTZRelativeMove_Result * input,
  hgcr_interfaces__action__PTZRelativeMove_Result * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_Result__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_Result__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_Result__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_Result__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_Result__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_Result__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Result__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_Result__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_Result__Sequence *
hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_Result__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_Result__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_Result__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Result__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_Result__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_Result__Sequence * output);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_Feedback
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_Feedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Feedback__init(hgcr_interfaces__action__PTZRelativeMove_Feedback * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Feedback__fini(hgcr_interfaces__action__PTZRelativeMove_Feedback * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_Feedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_Feedback *
hgcr_interfaces__action__PTZRelativeMove_Feedback__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Feedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Feedback__destroy(hgcr_interfaces__action__PTZRelativeMove_Feedback * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Feedback__are_equal(const hgcr_interfaces__action__PTZRelativeMove_Feedback * lhs, const hgcr_interfaces__action__PTZRelativeMove_Feedback * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Feedback__copy(
  const hgcr_interfaces__action__PTZRelativeMove_Feedback * input,
  hgcr_interfaces__action__PTZRelativeMove_Feedback * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_Feedback__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_Feedback__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_Feedback__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_Feedback__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_Feedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Feedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence *
hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_SendGoal__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_SendGoal__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_SendGoal__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_SendGoal__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__init(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__fini(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__destroy(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__are_equal(const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * lhs, const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__copy(
  const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * input,
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence * output);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__init(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__fini(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__destroy(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__are_equal(const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * lhs, const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__copy(
  const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * input,
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence * output);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__init(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__fini(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__destroy(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__are_equal(const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * lhs, const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__copy(
  const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * input,
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence *
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_GetResult__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_GetResult__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_GetResult__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_GetResult__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__init(hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__fini(hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__destroy(hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__are_equal(const hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * lhs, const hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__copy(
  const hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * input,
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence * output);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__init(hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__fini(hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__destroy(hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__are_equal(const hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * lhs, const hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__copy(
  const hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * input,
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence * output);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__init(hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__fini(hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__destroy(hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__are_equal(const hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * lhs, const hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__copy(
  const hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * input,
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence *
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence * output);

/// Initialize action/PTZRelativeMove message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage
 * )) before or use
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__init(hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * msg);

/// Finalize action/PTZRelativeMove message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__fini(hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * msg);

/// Create action/PTZRelativeMove message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage *
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__create(void);

/// Destroy action/PTZRelativeMove message.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__destroy(hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * msg);

/// Check for action/PTZRelativeMove message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__are_equal(const hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * lhs, const hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * rhs);

/// Copy a action/PTZRelativeMove message.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__copy(
  const hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * input,
  hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__init(hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence * array, size_t size);

/// Finalize array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__fini(hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence * array);

/// Create array of action/PTZRelativeMove messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence *
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__create(size_t size);

/// Destroy array of action/PTZRelativeMove messages.
/**
 * It calls
 * hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__destroy(hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence * array);

/// Check for action/PTZRelativeMove message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__are_equal(const hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence * lhs, const hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence * rhs);

/// Copy an array of action/PTZRelativeMove messages.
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
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence__copy(
  const hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence * input,
  hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__FUNCTIONS_H_
