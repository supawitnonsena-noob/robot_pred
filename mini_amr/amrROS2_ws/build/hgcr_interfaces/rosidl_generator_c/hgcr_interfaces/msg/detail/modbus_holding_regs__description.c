// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

#include "hgcr_interfaces/msg/detail/modbus_holding_regs__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__msg__ModbusHoldingRegs__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x04, 0x3d, 0x0c, 0x4d, 0x61, 0xc5, 0x1b, 0x23,
      0xaf, 0xa9, 0x84, 0x2e, 0xea, 0xb2, 0xc8, 0xf6,
      0xcf, 0x47, 0xcf, 0xb5, 0x59, 0xe5, 0xed, 0x3d,
      0x7e, 0x49, 0x25, 0xb7, 0xc0, 0xdc, 0x22, 0xed,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char hgcr_interfaces__msg__ModbusHoldingRegs__TYPE_NAME[] = "hgcr_interfaces/msg/ModbusHoldingRegs";

// Define type names, field names, and default values
static char hgcr_interfaces__msg__ModbusHoldingRegs__FIELD_NAME__address[] = "address";
static char hgcr_interfaces__msg__ModbusHoldingRegs__DEFAULT_VALUE__address[] = "0";
static char hgcr_interfaces__msg__ModbusHoldingRegs__FIELD_NAME__size[] = "size";
static char hgcr_interfaces__msg__ModbusHoldingRegs__DEFAULT_VALUE__size[] = "0";
static char hgcr_interfaces__msg__ModbusHoldingRegs__FIELD_NAME__data[] = "data";
static char hgcr_interfaces__msg__ModbusHoldingRegs__DEFAULT_VALUE__data[] = "(0,)";

static rosidl_runtime_c__type_description__Field hgcr_interfaces__msg__ModbusHoldingRegs__FIELDS[] = {
  {
    {hgcr_interfaces__msg__ModbusHoldingRegs__FIELD_NAME__address, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {hgcr_interfaces__msg__ModbusHoldingRegs__DEFAULT_VALUE__address, 1, 1},
  },
  {
    {hgcr_interfaces__msg__ModbusHoldingRegs__FIELD_NAME__size, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {hgcr_interfaces__msg__ModbusHoldingRegs__DEFAULT_VALUE__size, 1, 1},
  },
  {
    {hgcr_interfaces__msg__ModbusHoldingRegs__FIELD_NAME__data, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {hgcr_interfaces__msg__ModbusHoldingRegs__DEFAULT_VALUE__data, 4, 4},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {hgcr_interfaces__msg__ModbusHoldingRegs__TYPE_NAME, 37, 37},
      {hgcr_interfaces__msg__ModbusHoldingRegs__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 address 0\n"
  "uint16 size 0\n"
  "uint16[] data [0] ";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__msg__ModbusHoldingRegs__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {hgcr_interfaces__msg__ModbusHoldingRegs__TYPE_NAME, 37, 37},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 49, 49},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__msg__ModbusHoldingRegs__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *hgcr_interfaces__msg__ModbusHoldingRegs__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
