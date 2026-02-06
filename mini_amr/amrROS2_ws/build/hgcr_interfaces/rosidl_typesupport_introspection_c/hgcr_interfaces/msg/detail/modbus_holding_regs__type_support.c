// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__rosidl_typesupport_introspection_c.h"
#include "hgcr_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__functions.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.h"


// Include directives for member types
// Member `data`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  hgcr_interfaces__msg__ModbusHoldingRegs__init(message_memory);
}

void hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_fini_function(void * message_memory)
{
  hgcr_interfaces__msg__ModbusHoldingRegs__fini(message_memory);
}

size_t hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__size_function__ModbusHoldingRegs__data(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint16__Sequence * member =
    (const rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  return member->size;
}

const void * hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__get_const_function__ModbusHoldingRegs__data(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint16__Sequence * member =
    (const rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__get_function__ModbusHoldingRegs__data(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint16__Sequence * member =
    (rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  return &member->data[index];
}

void hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__fetch_function__ModbusHoldingRegs__data(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint16_t * item =
    ((const uint16_t *)
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__get_const_function__ModbusHoldingRegs__data(untyped_member, index));
  uint16_t * value =
    (uint16_t *)(untyped_value);
  *value = *item;
}

void hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__assign_function__ModbusHoldingRegs__data(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint16_t * item =
    ((uint16_t *)
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__get_function__ModbusHoldingRegs__data(untyped_member, index));
  const uint16_t * value =
    (const uint16_t *)(untyped_value);
  *item = *value;
}

bool hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__resize_function__ModbusHoldingRegs__data(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint16__Sequence * member =
    (rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  rosidl_runtime_c__uint16__Sequence__fini(member);
  return rosidl_runtime_c__uint16__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_member_array[3] = {
  {
    "address",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(hgcr_interfaces__msg__ModbusHoldingRegs, address),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "size",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(hgcr_interfaces__msg__ModbusHoldingRegs, size),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "data",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(hgcr_interfaces__msg__ModbusHoldingRegs, data),  // bytes offset in struct
    NULL,  // default value
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__size_function__ModbusHoldingRegs__data,  // size() function pointer
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__get_const_function__ModbusHoldingRegs__data,  // get_const(index) function pointer
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__get_function__ModbusHoldingRegs__data,  // get(index) function pointer
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__fetch_function__ModbusHoldingRegs__data,  // fetch(index, &value) function pointer
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__assign_function__ModbusHoldingRegs__data,  // assign(index, value) function pointer
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__resize_function__ModbusHoldingRegs__data  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_members = {
  "hgcr_interfaces__msg",  // message namespace
  "ModbusHoldingRegs",  // message name
  3,  // number of fields
  sizeof(hgcr_interfaces__msg__ModbusHoldingRegs),
  false,  // has_any_key_member_
  hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_member_array,  // message members
  hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_init_function,  // function to initialize message memory (memory has to be allocated)
  hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_type_support_handle = {
  0,
  &hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_members,
  get_message_typesupport_handle_function,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_hash,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_hgcr_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, hgcr_interfaces, msg, ModbusHoldingRegs)() {
  if (!hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_type_support_handle.typesupport_identifier) {
    hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &hgcr_interfaces__msg__ModbusHoldingRegs__rosidl_typesupport_introspection_c__ModbusHoldingRegs_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
