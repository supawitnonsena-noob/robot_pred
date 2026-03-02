// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from hgcr_interfaces:action/PTZRelativeMove.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/action/ptz_relative_move.h"


#ifndef HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__STRUCT_H_
#define HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_Goal
{
  int32_t pan;
  int32_t tilt;
  int32_t zoom;
  int32_t vel;
} hgcr_interfaces__action__PTZRelativeMove_Goal;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_Goal.
typedef struct hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_Result
{
  rosidl_runtime_c__String result;
} hgcr_interfaces__action__PTZRelativeMove_Result;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_Result.
typedef struct hgcr_interfaces__action__PTZRelativeMove_Result__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'status'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_Feedback
{
  rosidl_runtime_c__String status;
} hgcr_interfaces__action__PTZRelativeMove_Feedback;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_Feedback.
typedef struct hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "hgcr_interfaces/action/detail/ptz_relative_move__struct.h"

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  hgcr_interfaces__action__PTZRelativeMove_Goal goal;
} hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request.
typedef struct hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response.
typedef struct hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__Sequence request;
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__Sequence response;
} hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event.
typedef struct hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} hgcr_interfaces__action__PTZRelativeMove_GetResult_Request;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_GetResult_Request.
typedef struct hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.h"

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_GetResult_Response
{
  int8_t status;
  hgcr_interfaces__action__PTZRelativeMove_Result result;
} hgcr_interfaces__action__PTZRelativeMove_GetResult_Response;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_GetResult_Response.
typedef struct hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__Sequence request;
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__Sequence response;
} hgcr_interfaces__action__PTZRelativeMove_GetResult_Event;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_GetResult_Event.
typedef struct hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.h"

/// Struct defined in action/PTZRelativeMove in the package hgcr_interfaces.
typedef struct hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  hgcr_interfaces__action__PTZRelativeMove_Feedback feedback;
} hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage;

// Struct for a sequence of hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage.
typedef struct hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence
{
  hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__STRUCT_H_
