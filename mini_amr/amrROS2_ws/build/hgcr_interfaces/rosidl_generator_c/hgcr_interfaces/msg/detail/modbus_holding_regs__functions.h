// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/msg/modbus_holding_regs.h"


#ifndef HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__FUNCTIONS_H_
#define HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__FUNCTIONS_H_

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

#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.h"

/// Initialize msg/ModbusHoldingRegs message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * hgcr_interfaces__msg__ModbusHoldingRegs
 * )) before or use
 * hgcr_interfaces__msg__ModbusHoldingRegs__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__msg__ModbusHoldingRegs__init(hgcr_interfaces__msg__ModbusHoldingRegs * msg);

/// Finalize msg/ModbusHoldingRegs message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__msg__ModbusHoldingRegs__fini(hgcr_interfaces__msg__ModbusHoldingRegs * msg);

/// Create msg/ModbusHoldingRegs message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * hgcr_interfaces__msg__ModbusHoldingRegs__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__msg__ModbusHoldingRegs *
hgcr_interfaces__msg__ModbusHoldingRegs__create(void);

/// Destroy msg/ModbusHoldingRegs message.
/**
 * It calls
 * hgcr_interfaces__msg__ModbusHoldingRegs__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__msg__ModbusHoldingRegs__destroy(hgcr_interfaces__msg__ModbusHoldingRegs * msg);

/// Check for msg/ModbusHoldingRegs message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__msg__ModbusHoldingRegs__are_equal(const hgcr_interfaces__msg__ModbusHoldingRegs * lhs, const hgcr_interfaces__msg__ModbusHoldingRegs * rhs);

/// Copy a msg/ModbusHoldingRegs message.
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
hgcr_interfaces__msg__ModbusHoldingRegs__copy(
  const hgcr_interfaces__msg__ModbusHoldingRegs * input,
  hgcr_interfaces__msg__ModbusHoldingRegs * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__msg__ModbusHoldingRegs__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__msg__ModbusHoldingRegs__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/ModbusHoldingRegs messages.
/**
 * It allocates the memory for the number of elements and calls
 * hgcr_interfaces__msg__ModbusHoldingRegs__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__init(hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * array, size_t size);

/// Finalize array of msg/ModbusHoldingRegs messages.
/**
 * It calls
 * hgcr_interfaces__msg__ModbusHoldingRegs__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__fini(hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * array);

/// Create array of msg/ModbusHoldingRegs messages.
/**
 * It allocates the memory for the array and calls
 * hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence *
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__create(size_t size);

/// Destroy array of msg/ModbusHoldingRegs messages.
/**
 * It calls
 * hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
void
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__destroy(hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * array);

/// Check for msg/ModbusHoldingRegs message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
bool
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__are_equal(const hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * lhs, const hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * rhs);

/// Copy an array of msg/ModbusHoldingRegs messages.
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
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__copy(
  const hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * input,
  hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__FUNCTIONS_H_
