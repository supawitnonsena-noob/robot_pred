// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

#ifndef HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include <cstddef>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "hgcr_interfaces/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace hgcr_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
cdr_serialize(
  const hgcr_interfaces::msg::ModbusHoldingRegs & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  hgcr_interfaces::msg::ModbusHoldingRegs & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
get_serialized_size(
  const hgcr_interfaces::msg::ModbusHoldingRegs & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
max_serialized_size_ModbusHoldingRegs(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
cdr_serialize_key(
  const hgcr_interfaces::msg::ModbusHoldingRegs & ros_message,
  eprosima::fastcdr::Cdr &);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
get_serialized_size_key(
  const hgcr_interfaces::msg::ModbusHoldingRegs & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
max_serialized_size_key_ModbusHoldingRegs(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace hgcr_interfaces

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_hgcr_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, msg, ModbusHoldingRegs)();

#ifdef __cplusplus
}
#endif

#endif  // HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
