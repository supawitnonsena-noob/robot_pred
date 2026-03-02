// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from hgcr_interfaces:srv/SetHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/srv/set_holding_regs.h"


#ifndef HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__STRUCT_H_
#define HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetHoldingRegs in the package hgcr_interfaces.
typedef struct hgcr_interfaces__srv__SetHoldingRegs_Request
{
  int32_t address;
  int32_t value;
} hgcr_interfaces__srv__SetHoldingRegs_Request;

// Struct for a sequence of hgcr_interfaces__srv__SetHoldingRegs_Request.
typedef struct hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence
{
  hgcr_interfaces__srv__SetHoldingRegs_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetHoldingRegs in the package hgcr_interfaces.
typedef struct hgcr_interfaces__srv__SetHoldingRegs_Response
{
  rosidl_runtime_c__String result;
} hgcr_interfaces__srv__SetHoldingRegs_Response;

// Struct for a sequence of hgcr_interfaces__srv__SetHoldingRegs_Response.
typedef struct hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence
{
  hgcr_interfaces__srv__SetHoldingRegs_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  hgcr_interfaces__srv__SetHoldingRegs_Event__request__MAX_SIZE = 1
};
// response
enum
{
  hgcr_interfaces__srv__SetHoldingRegs_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetHoldingRegs in the package hgcr_interfaces.
typedef struct hgcr_interfaces__srv__SetHoldingRegs_Event
{
  service_msgs__msg__ServiceEventInfo info;
  hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence request;
  hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence response;
} hgcr_interfaces__srv__SetHoldingRegs_Event;

// Struct for a sequence of hgcr_interfaces__srv__SetHoldingRegs_Event.
typedef struct hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence
{
  hgcr_interfaces__srv__SetHoldingRegs_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__STRUCT_H_
