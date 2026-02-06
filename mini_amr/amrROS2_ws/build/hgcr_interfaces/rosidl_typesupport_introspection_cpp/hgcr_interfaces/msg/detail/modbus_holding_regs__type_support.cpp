// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__functions.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace hgcr_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void ModbusHoldingRegs_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) hgcr_interfaces::msg::ModbusHoldingRegs(_init);
}

void ModbusHoldingRegs_fini_function(void * message_memory)
{
  auto typed_message = static_cast<hgcr_interfaces::msg::ModbusHoldingRegs *>(message_memory);
  typed_message->~ModbusHoldingRegs();
}

size_t size_function__ModbusHoldingRegs__data(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<uint16_t> *>(untyped_member);
  return member->size();
}

const void * get_const_function__ModbusHoldingRegs__data(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<uint16_t> *>(untyped_member);
  return &member[index];
}

void * get_function__ModbusHoldingRegs__data(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<uint16_t> *>(untyped_member);
  return &member[index];
}

void fetch_function__ModbusHoldingRegs__data(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint16_t *>(
    get_const_function__ModbusHoldingRegs__data(untyped_member, index));
  auto & value = *reinterpret_cast<uint16_t *>(untyped_value);
  value = item;
}

void assign_function__ModbusHoldingRegs__data(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint16_t *>(
    get_function__ModbusHoldingRegs__data(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint16_t *>(untyped_value);
  item = value;
}

void resize_function__ModbusHoldingRegs__data(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<uint16_t> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ModbusHoldingRegs_message_member_array[3] = {
  {
    "address",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(hgcr_interfaces::msg::ModbusHoldingRegs, address),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "size",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(hgcr_interfaces::msg::ModbusHoldingRegs, size),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "data",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(hgcr_interfaces::msg::ModbusHoldingRegs, data),  // bytes offset in struct
    nullptr,  // default value
    size_function__ModbusHoldingRegs__data,  // size() function pointer
    get_const_function__ModbusHoldingRegs__data,  // get_const(index) function pointer
    get_function__ModbusHoldingRegs__data,  // get(index) function pointer
    fetch_function__ModbusHoldingRegs__data,  // fetch(index, &value) function pointer
    assign_function__ModbusHoldingRegs__data,  // assign(index, value) function pointer
    resize_function__ModbusHoldingRegs__data  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ModbusHoldingRegs_message_members = {
  "hgcr_interfaces::msg",  // message namespace
  "ModbusHoldingRegs",  // message name
  3,  // number of fields
  sizeof(hgcr_interfaces::msg::ModbusHoldingRegs),
  false,  // has_any_key_member_
  ModbusHoldingRegs_message_member_array,  // message members
  ModbusHoldingRegs_init_function,  // function to initialize message memory (memory has to be allocated)
  ModbusHoldingRegs_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ModbusHoldingRegs_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ModbusHoldingRegs_message_members,
  get_message_typesupport_handle_function,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_hash,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace hgcr_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::msg::ModbusHoldingRegs>()
{
  return &::hgcr_interfaces::msg::rosidl_typesupport_introspection_cpp::ModbusHoldingRegs_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, msg, ModbusHoldingRegs)() {
  return &::hgcr_interfaces::msg::rosidl_typesupport_introspection_cpp::ModbusHoldingRegs_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
