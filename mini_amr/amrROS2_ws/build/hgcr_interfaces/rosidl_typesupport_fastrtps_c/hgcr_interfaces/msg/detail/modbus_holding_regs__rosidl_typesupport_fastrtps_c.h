// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice
#ifndef HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "hgcr_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
bool cdr_serialize_hgcr_interfaces__msg__ModbusHoldingRegs(
  const hgcr_interfaces__msg__ModbusHoldingRegs * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
bool cdr_deserialize_hgcr_interfaces__msg__ModbusHoldingRegs(
  eprosima::fastcdr::Cdr &,
  hgcr_interfaces__msg__ModbusHoldingRegs * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t get_serialized_size_hgcr_interfaces__msg__ModbusHoldingRegs(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t max_serialized_size_hgcr_interfaces__msg__ModbusHoldingRegs(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
bool cdr_serialize_key_hgcr_interfaces__msg__ModbusHoldingRegs(
  const hgcr_interfaces__msg__ModbusHoldingRegs * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t get_serialized_size_key_hgcr_interfaces__msg__ModbusHoldingRegs(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t max_serialized_size_key_hgcr_interfaces__msg__ModbusHoldingRegs(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, hgcr_interfaces, msg, ModbusHoldingRegs)();

#ifdef __cplusplus
}
#endif

#endif  // HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
