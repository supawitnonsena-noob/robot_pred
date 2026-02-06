// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from hgcr_interfaces:srv/SetHoldingRegs.idl
// generated code does not contain a copyright notice

#include "hgcr_interfaces/srv/detail/set_holding_regs__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__srv__SetHoldingRegs__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x51, 0x49, 0x8b, 0xa8, 0xfe, 0xba, 0x85, 0xfd,
      0xc2, 0x4f, 0x92, 0x3a, 0x94, 0xdf, 0xe9, 0xb1,
      0xc8, 0x56, 0x64, 0x2b, 0x48, 0xf4, 0xea, 0xbc,
      0x83, 0x47, 0xeb, 0xb1, 0x18, 0xbe, 0x5b, 0xcf,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1e, 0x5d, 0x00, 0xe7, 0x3e, 0xb1, 0x1f, 0xae,
      0xc4, 0x27, 0x7a, 0xd6, 0x97, 0x0a, 0x4c, 0xf0,
      0xb4, 0xe6, 0xde, 0x44, 0xb4, 0x51, 0xbb, 0x67,
      0xe6, 0xbf, 0x83, 0x00, 0x48, 0xaf, 0x53, 0x7a,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf8, 0x04, 0x4e, 0x52, 0x82, 0x8d, 0x05, 0x88,
      0xe2, 0x64, 0x9e, 0x6f, 0x12, 0x3d, 0x3a, 0xfb,
      0xfe, 0xe6, 0x0c, 0xa1, 0x61, 0x87, 0x0c, 0xaf,
      0xc9, 0x9e, 0x0e, 0x4f, 0x6b, 0xb9, 0xcb, 0x7b,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_hgcr_interfaces
const rosidl_type_hash_t *
hgcr_interfaces__srv__SetHoldingRegs_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x8e, 0x56, 0x7a, 0x63, 0xbd, 0x11, 0xd5, 0x57,
      0xe5, 0x38, 0x7d, 0xc4, 0xb6, 0xc0, 0x1f, 0xbc,
      0x03, 0x8f, 0xbe, 0xac, 0xc2, 0xe2, 0xa2, 0x65,
      0x34, 0x8a, 0xc3, 0x9a, 0xc8, 0x4e, 0x7c, 0x96,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char hgcr_interfaces__srv__SetHoldingRegs__TYPE_NAME[] = "hgcr_interfaces/srv/SetHoldingRegs";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char hgcr_interfaces__srv__SetHoldingRegs_Event__TYPE_NAME[] = "hgcr_interfaces/srv/SetHoldingRegs_Event";
static char hgcr_interfaces__srv__SetHoldingRegs_Request__TYPE_NAME[] = "hgcr_interfaces/srv/SetHoldingRegs_Request";
static char hgcr_interfaces__srv__SetHoldingRegs_Response__TYPE_NAME[] = "hgcr_interfaces/srv/SetHoldingRegs_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char hgcr_interfaces__srv__SetHoldingRegs__FIELD_NAME__request_message[] = "request_message";
static char hgcr_interfaces__srv__SetHoldingRegs__FIELD_NAME__response_message[] = "response_message";
static char hgcr_interfaces__srv__SetHoldingRegs__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field hgcr_interfaces__srv__SetHoldingRegs__FIELDS[] = {
  {
    {hgcr_interfaces__srv__SetHoldingRegs__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {hgcr_interfaces__srv__SetHoldingRegs_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {hgcr_interfaces__srv__SetHoldingRegs_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {hgcr_interfaces__srv__SetHoldingRegs_Event__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription hgcr_interfaces__srv__SetHoldingRegs__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Event__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__srv__SetHoldingRegs__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {hgcr_interfaces__srv__SetHoldingRegs__TYPE_NAME, 34, 34},
      {hgcr_interfaces__srv__SetHoldingRegs__FIELDS, 3, 3},
    },
    {hgcr_interfaces__srv__SetHoldingRegs__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = hgcr_interfaces__srv__SetHoldingRegs_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char hgcr_interfaces__srv__SetHoldingRegs_Request__FIELD_NAME__address[] = "address";
static char hgcr_interfaces__srv__SetHoldingRegs_Request__FIELD_NAME__value[] = "value";

static rosidl_runtime_c__type_description__Field hgcr_interfaces__srv__SetHoldingRegs_Request__FIELDS[] = {
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Request__FIELD_NAME__address, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Request__FIELD_NAME__value, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {hgcr_interfaces__srv__SetHoldingRegs_Request__TYPE_NAME, 42, 42},
      {hgcr_interfaces__srv__SetHoldingRegs_Request__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char hgcr_interfaces__srv__SetHoldingRegs_Response__FIELD_NAME__result[] = "result";

static rosidl_runtime_c__type_description__Field hgcr_interfaces__srv__SetHoldingRegs_Response__FIELDS[] = {
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Response__FIELD_NAME__result, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {hgcr_interfaces__srv__SetHoldingRegs_Response__TYPE_NAME, 43, 43},
      {hgcr_interfaces__srv__SetHoldingRegs_Response__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char hgcr_interfaces__srv__SetHoldingRegs_Event__FIELD_NAME__info[] = "info";
static char hgcr_interfaces__srv__SetHoldingRegs_Event__FIELD_NAME__request[] = "request";
static char hgcr_interfaces__srv__SetHoldingRegs_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field hgcr_interfaces__srv__SetHoldingRegs_Event__FIELDS[] = {
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {hgcr_interfaces__srv__SetHoldingRegs_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {hgcr_interfaces__srv__SetHoldingRegs_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription hgcr_interfaces__srv__SetHoldingRegs_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {hgcr_interfaces__srv__SetHoldingRegs_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
hgcr_interfaces__srv__SetHoldingRegs_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {hgcr_interfaces__srv__SetHoldingRegs_Event__TYPE_NAME, 40, 40},
      {hgcr_interfaces__srv__SetHoldingRegs_Event__FIELDS, 3, 3},
    },
    {hgcr_interfaces__srv__SetHoldingRegs_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32 address\n"
  "int32 value\n"
  "---\n"
  "string result";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__srv__SetHoldingRegs__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {hgcr_interfaces__srv__SetHoldingRegs__TYPE_NAME, 34, 34},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 44, 44},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__srv__SetHoldingRegs_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {hgcr_interfaces__srv__SetHoldingRegs_Request__TYPE_NAME, 42, 42},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__srv__SetHoldingRegs_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {hgcr_interfaces__srv__SetHoldingRegs_Response__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
hgcr_interfaces__srv__SetHoldingRegs_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {hgcr_interfaces__srv__SetHoldingRegs_Event__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__srv__SetHoldingRegs__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *hgcr_interfaces__srv__SetHoldingRegs__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *hgcr_interfaces__srv__SetHoldingRegs_Event__get_individual_type_description_source(NULL);
    sources[3] = *hgcr_interfaces__srv__SetHoldingRegs_Request__get_individual_type_description_source(NULL);
    sources[4] = *hgcr_interfaces__srv__SetHoldingRegs_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *hgcr_interfaces__srv__SetHoldingRegs_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *hgcr_interfaces__srv__SetHoldingRegs_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
hgcr_interfaces__srv__SetHoldingRegs_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *hgcr_interfaces__srv__SetHoldingRegs_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *hgcr_interfaces__srv__SetHoldingRegs_Request__get_individual_type_description_source(NULL);
    sources[3] = *hgcr_interfaces__srv__SetHoldingRegs_Response__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
