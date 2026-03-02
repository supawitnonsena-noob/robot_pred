// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/msg/modbus_holding_regs.h"


#ifndef HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__STRUCT_H_
#define HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ModbusHoldingRegs in the package hgcr_interfaces.
typedef struct hgcr_interfaces__msg__ModbusHoldingRegs
{
  uint8_t address;
  uint16_t size;
  rosidl_runtime_c__uint16__Sequence data;
} hgcr_interfaces__msg__ModbusHoldingRegs;

// Struct for a sequence of hgcr_interfaces__msg__ModbusHoldingRegs.
typedef struct hgcr_interfaces__msg__ModbusHoldingRegs__Sequence
{
  hgcr_interfaces__msg__ModbusHoldingRegs * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__msg__ModbusHoldingRegs__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__STRUCT_H_
