// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "hgcr_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.h"
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__functions.h"
#include "fastcdr/Cdr.h"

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

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/primitives_sequence.h"  // data
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // data

// forward declare type support functions


using _ModbusHoldingRegs__ros_msg_type = hgcr_interfaces__msg__ModbusHoldingRegs;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
bool cdr_serialize_hgcr_interfaces__msg__ModbusHoldingRegs(
  const hgcr_interfaces__msg__ModbusHoldingRegs * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: address
  {
    cdr << ros_message->address;
  }

  // Field name: size
  {
    cdr << ros_message->size;
  }

  // Field name: data
  {
    size_t size = ros_message->data.size;
    auto array_ptr = ros_message->data.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
bool cdr_deserialize_hgcr_interfaces__msg__ModbusHoldingRegs(
  eprosima::fastcdr::Cdr & cdr,
  hgcr_interfaces__msg__ModbusHoldingRegs * ros_message)
{
  // Field name: address
  {
    cdr >> ros_message->address;
  }

  // Field name: size
  {
    cdr >> ros_message->size;
  }

  // Field name: data
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->data.data) {
      rosidl_runtime_c__uint16__Sequence__fini(&ros_message->data);
    }
    if (!rosidl_runtime_c__uint16__Sequence__init(&ros_message->data, size)) {
      fprintf(stderr, "failed to create array for field 'data'");
      return false;
    }
    auto array_ptr = ros_message->data.data;
    cdr.deserialize_array(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t get_serialized_size_hgcr_interfaces__msg__ModbusHoldingRegs(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ModbusHoldingRegs__ros_msg_type * ros_message = static_cast<const _ModbusHoldingRegs__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: address
  {
    size_t item_size = sizeof(ros_message->address);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: size
  {
    size_t item_size = sizeof(ros_message->size);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: data
  {
    size_t array_size = ros_message->data.size;
    auto array_ptr = ros_message->data.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t max_serialized_size_hgcr_interfaces__msg__ModbusHoldingRegs(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: address
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: size
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: data
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = hgcr_interfaces__msg__ModbusHoldingRegs;
    is_plain =
      (
      offsetof(DataType, data) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
bool cdr_serialize_key_hgcr_interfaces__msg__ModbusHoldingRegs(
  const hgcr_interfaces__msg__ModbusHoldingRegs * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: address
  {
    cdr << ros_message->address;
  }

  // Field name: size
  {
    cdr << ros_message->size;
  }

  // Field name: data
  {
    size_t size = ros_message->data.size;
    auto array_ptr = ros_message->data.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serialize_array(array_ptr, size);
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t get_serialized_size_key_hgcr_interfaces__msg__ModbusHoldingRegs(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ModbusHoldingRegs__ros_msg_type * ros_message = static_cast<const _ModbusHoldingRegs__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: address
  {
    size_t item_size = sizeof(ros_message->address);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: size
  {
    size_t item_size = sizeof(ros_message->size);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: data
  {
    size_t array_size = ros_message->data.size;
    auto array_ptr = ros_message->data.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_hgcr_interfaces
size_t max_serialized_size_key_hgcr_interfaces__msg__ModbusHoldingRegs(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: address
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: size
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: data
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = hgcr_interfaces__msg__ModbusHoldingRegs;
    is_plain =
      (
      offsetof(DataType, data) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _ModbusHoldingRegs__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const hgcr_interfaces__msg__ModbusHoldingRegs * ros_message = static_cast<const hgcr_interfaces__msg__ModbusHoldingRegs *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_hgcr_interfaces__msg__ModbusHoldingRegs(ros_message, cdr);
}

static bool _ModbusHoldingRegs__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  hgcr_interfaces__msg__ModbusHoldingRegs * ros_message = static_cast<hgcr_interfaces__msg__ModbusHoldingRegs *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_hgcr_interfaces__msg__ModbusHoldingRegs(cdr, ros_message);
}

static uint32_t _ModbusHoldingRegs__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_hgcr_interfaces__msg__ModbusHoldingRegs(
      untyped_ros_message, 0));
}

static size_t _ModbusHoldingRegs__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_hgcr_interfaces__msg__ModbusHoldingRegs(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ModbusHoldingRegs = {
  "hgcr_interfaces::msg",
  "ModbusHoldingRegs",
  _ModbusHoldingRegs__cdr_serialize,
  _ModbusHoldingRegs__cdr_deserialize,
  _ModbusHoldingRegs__get_serialized_size,
  _ModbusHoldingRegs__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _ModbusHoldingRegs__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ModbusHoldingRegs,
  get_message_typesupport_handle_function,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_hash,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description,
  &hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, hgcr_interfaces, msg, ModbusHoldingRegs)() {
  return &_ModbusHoldingRegs__type_support;
}

#if defined(__cplusplus)
}
#endif
