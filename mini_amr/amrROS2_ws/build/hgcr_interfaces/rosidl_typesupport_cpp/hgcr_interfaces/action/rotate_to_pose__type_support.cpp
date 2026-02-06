// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from hgcr_interfaces:action/RotateToPose.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
#include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_Goal_type_support_ids_t;

static const _RotateToPose_Goal_type_support_ids_t _RotateToPose_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_Goal_type_support_symbol_names_t _RotateToPose_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_Goal)),
  }
};

typedef struct _RotateToPose_Goal_type_support_data_t
{
  void * data[2];
} _RotateToPose_Goal_type_support_data_t;

static _RotateToPose_Goal_type_support_data_t _RotateToPose_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_Goal_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_Goal__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_Goal__get_type_description,
  &hgcr_interfaces__action__RotateToPose_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_Goal>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_Goal)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_Result_type_support_ids_t;

static const _RotateToPose_Result_type_support_ids_t _RotateToPose_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_Result_type_support_symbol_names_t _RotateToPose_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_Result)),
  }
};

typedef struct _RotateToPose_Result_type_support_data_t
{
  void * data[2];
} _RotateToPose_Result_type_support_data_t;

static _RotateToPose_Result_type_support_data_t _RotateToPose_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_Result_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_Result_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_Result_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_Result__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_Result__get_type_description,
  &hgcr_interfaces__action__RotateToPose_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_Result>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_Result)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_Feedback_type_support_ids_t;

static const _RotateToPose_Feedback_type_support_ids_t _RotateToPose_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_Feedback_type_support_symbol_names_t _RotateToPose_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_Feedback)),
  }
};

typedef struct _RotateToPose_Feedback_type_support_data_t
{
  void * data[2];
} _RotateToPose_Feedback_type_support_data_t;

static _RotateToPose_Feedback_type_support_data_t _RotateToPose_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_Feedback_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_Feedback__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_Feedback__get_type_description,
  &hgcr_interfaces__action__RotateToPose_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_Feedback>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_Feedback)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_SendGoal_Request_type_support_ids_t;

static const _RotateToPose_SendGoal_Request_type_support_ids_t _RotateToPose_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_SendGoal_Request_type_support_symbol_names_t _RotateToPose_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Request)),
  }
};

typedef struct _RotateToPose_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _RotateToPose_SendGoal_Request_type_support_data_t;

static _RotateToPose_SendGoal_Request_type_support_data_t _RotateToPose_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_SendGoal_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Request__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Request__get_type_description,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Request>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_SendGoal_Response_type_support_ids_t;

static const _RotateToPose_SendGoal_Response_type_support_ids_t _RotateToPose_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_SendGoal_Response_type_support_symbol_names_t _RotateToPose_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Response)),
  }
};

typedef struct _RotateToPose_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _RotateToPose_SendGoal_Response_type_support_data_t;

static _RotateToPose_SendGoal_Response_type_support_data_t _RotateToPose_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_SendGoal_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Response__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Response__get_type_description,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Response>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_SendGoal_Event_type_support_ids_t;

static const _RotateToPose_SendGoal_Event_type_support_ids_t _RotateToPose_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_SendGoal_Event_type_support_symbol_names_t _RotateToPose_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Event)),
  }
};

typedef struct _RotateToPose_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _RotateToPose_SendGoal_Event_type_support_data_t;

static _RotateToPose_SendGoal_Event_type_support_data_t _RotateToPose_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_SendGoal_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_SendGoal_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Event__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Event__get_type_description,
  &hgcr_interfaces__action__RotateToPose_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Event>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_SendGoal_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_SendGoal_type_support_ids_t;

static const _RotateToPose_SendGoal_type_support_ids_t _RotateToPose_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_SendGoal_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_SendGoal_type_support_symbol_names_t _RotateToPose_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_SendGoal)),
  }
};

typedef struct _RotateToPose_SendGoal_type_support_data_t
{
  void * data[2];
} _RotateToPose_SendGoal_type_support_data_t;

static _RotateToPose_SendGoal_type_support_data_t _RotateToPose_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_SendGoal_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RotateToPose_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::action::RotateToPose_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::action::RotateToPose_SendGoal>,
  &hgcr_interfaces__action__RotateToPose_SendGoal__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_SendGoal__get_type_description,
  &hgcr_interfaces__action__RotateToPose_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::action::RotateToPose_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_GetResult_Request_type_support_ids_t;

static const _RotateToPose_GetResult_Request_type_support_ids_t _RotateToPose_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_GetResult_Request_type_support_symbol_names_t _RotateToPose_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Request)),
  }
};

typedef struct _RotateToPose_GetResult_Request_type_support_data_t
{
  void * data[2];
} _RotateToPose_GetResult_Request_type_support_data_t;

static _RotateToPose_GetResult_Request_type_support_data_t _RotateToPose_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_GetResult_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_GetResult_Request__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_GetResult_Request__get_type_description,
  &hgcr_interfaces__action__RotateToPose_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Request>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_GetResult_Response_type_support_ids_t;

static const _RotateToPose_GetResult_Response_type_support_ids_t _RotateToPose_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_GetResult_Response_type_support_symbol_names_t _RotateToPose_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Response)),
  }
};

typedef struct _RotateToPose_GetResult_Response_type_support_data_t
{
  void * data[2];
} _RotateToPose_GetResult_Response_type_support_data_t;

static _RotateToPose_GetResult_Response_type_support_data_t _RotateToPose_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_GetResult_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_GetResult_Response__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_GetResult_Response__get_type_description,
  &hgcr_interfaces__action__RotateToPose_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Response>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_GetResult_Event_type_support_ids_t;

static const _RotateToPose_GetResult_Event_type_support_ids_t _RotateToPose_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_GetResult_Event_type_support_symbol_names_t _RotateToPose_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Event)),
  }
};

typedef struct _RotateToPose_GetResult_Event_type_support_data_t
{
  void * data[2];
} _RotateToPose_GetResult_Event_type_support_data_t;

static _RotateToPose_GetResult_Event_type_support_data_t _RotateToPose_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_GetResult_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_GetResult_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_GetResult_Event__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_GetResult_Event__get_type_description,
  &hgcr_interfaces__action__RotateToPose_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Event>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_GetResult_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_GetResult_type_support_ids_t;

static const _RotateToPose_GetResult_type_support_ids_t _RotateToPose_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_GetResult_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_GetResult_type_support_symbol_names_t _RotateToPose_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_GetResult)),
  }
};

typedef struct _RotateToPose_GetResult_type_support_data_t
{
  void * data[2];
} _RotateToPose_GetResult_type_support_data_t;

static _RotateToPose_GetResult_type_support_data_t _RotateToPose_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_GetResult_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t RotateToPose_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::action::RotateToPose_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::action::RotateToPose_GetResult>,
  &hgcr_interfaces__action__RotateToPose_GetResult__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_GetResult__get_type_description,
  &hgcr_interfaces__action__RotateToPose_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::action::RotateToPose_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _RotateToPose_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _RotateToPose_FeedbackMessage_type_support_ids_t;

static const _RotateToPose_FeedbackMessage_type_support_ids_t _RotateToPose_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _RotateToPose_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _RotateToPose_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _RotateToPose_FeedbackMessage_type_support_symbol_names_t _RotateToPose_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, RotateToPose_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, RotateToPose_FeedbackMessage)),
  }
};

typedef struct _RotateToPose_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _RotateToPose_FeedbackMessage_type_support_data_t;

static _RotateToPose_FeedbackMessage_type_support_data_t _RotateToPose_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _RotateToPose_FeedbackMessage_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_RotateToPose_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_RotateToPose_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_RotateToPose_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t RotateToPose_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_RotateToPose_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__RotateToPose_FeedbackMessage__get_type_hash,
  &hgcr_interfaces__action__RotateToPose_FeedbackMessage__get_type_description,
  &hgcr_interfaces__action__RotateToPose_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_FeedbackMessage>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose_FeedbackMessage)() {
  return get_message_type_support_handle<hgcr_interfaces::action::RotateToPose_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace hgcr_interfaces
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t RotateToPose_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL,
  &hgcr_interfaces__action__RotateToPose__get_type_hash,
  &hgcr_interfaces__action__RotateToPose__get_type_description,
  &hgcr_interfaces__action__RotateToPose__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<hgcr_interfaces::action::RotateToPose>()
{
  using ::hgcr_interfaces::action::rosidl_typesupport_cpp::RotateToPose_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  RotateToPose_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::RotateToPose::Impl::SendGoalService>();
  RotateToPose_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::RotateToPose::Impl::GetResultService>();
  RotateToPose_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::RotateToPose::Impl::CancelGoalService>();
  RotateToPose_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::hgcr_interfaces::action::RotateToPose::Impl::FeedbackMessage>();
  RotateToPose_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::hgcr_interfaces::action::RotateToPose::Impl::GoalStatusMessage>();
  return &RotateToPose_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, RotateToPose)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<hgcr_interfaces::action::RotateToPose>();
}

#ifdef __cplusplus
}
#endif
