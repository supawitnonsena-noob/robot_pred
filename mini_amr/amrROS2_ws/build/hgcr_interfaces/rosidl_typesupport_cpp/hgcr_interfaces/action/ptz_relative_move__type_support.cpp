// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from hgcr_interfaces:action/PTZRelativeMove.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
#include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_Goal_type_support_ids_t;

static const _PTZRelativeMove_Goal_type_support_ids_t _PTZRelativeMove_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_Goal_type_support_symbol_names_t _PTZRelativeMove_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_Goal)),
  }
};

typedef struct _PTZRelativeMove_Goal_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_Goal_type_support_data_t;

static _PTZRelativeMove_Goal_type_support_data_t _PTZRelativeMove_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_Goal_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_Goal__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_Goal__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_Goal>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_Goal)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_Goal>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_Result_type_support_ids_t;

static const _PTZRelativeMove_Result_type_support_ids_t _PTZRelativeMove_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_Result_type_support_symbol_names_t _PTZRelativeMove_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_Result)),
  }
};

typedef struct _PTZRelativeMove_Result_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_Result_type_support_data_t;

static _PTZRelativeMove_Result_type_support_data_t _PTZRelativeMove_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_Result_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_Result_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_Result_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_Result__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_Result__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_Result>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_Result)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_Result>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_Feedback_type_support_ids_t;

static const _PTZRelativeMove_Feedback_type_support_ids_t _PTZRelativeMove_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_Feedback_type_support_symbol_names_t _PTZRelativeMove_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_Feedback)),
  }
};

typedef struct _PTZRelativeMove_Feedback_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_Feedback_type_support_data_t;

static _PTZRelativeMove_Feedback_type_support_data_t _PTZRelativeMove_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_Feedback_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_Feedback__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_Feedback__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_Feedback>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_Feedback)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_Feedback>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_SendGoal_Request_type_support_ids_t;

static const _PTZRelativeMove_SendGoal_Request_type_support_ids_t _PTZRelativeMove_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_SendGoal_Request_type_support_symbol_names_t _PTZRelativeMove_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Request)),
  }
};

typedef struct _PTZRelativeMove_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_SendGoal_Request_type_support_data_t;

static _PTZRelativeMove_SendGoal_Request_type_support_data_t _PTZRelativeMove_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_SendGoal_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_SendGoal_Response_type_support_ids_t;

static const _PTZRelativeMove_SendGoal_Response_type_support_ids_t _PTZRelativeMove_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_SendGoal_Response_type_support_symbol_names_t _PTZRelativeMove_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Response)),
  }
};

typedef struct _PTZRelativeMove_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_SendGoal_Response_type_support_data_t;

static _PTZRelativeMove_SendGoal_Response_type_support_data_t _PTZRelativeMove_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_SendGoal_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_SendGoal_Event_type_support_ids_t;

static const _PTZRelativeMove_SendGoal_Event_type_support_ids_t _PTZRelativeMove_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_SendGoal_Event_type_support_symbol_names_t _PTZRelativeMove_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Event)),
  }
};

typedef struct _PTZRelativeMove_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_SendGoal_Event_type_support_data_t;

static _PTZRelativeMove_SendGoal_Event_type_support_data_t _PTZRelativeMove_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_SendGoal_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_SendGoal_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_SendGoal_type_support_ids_t;

static const _PTZRelativeMove_SendGoal_type_support_ids_t _PTZRelativeMove_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_SendGoal_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_SendGoal_type_support_symbol_names_t _PTZRelativeMove_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal)),
  }
};

typedef struct _PTZRelativeMove_SendGoal_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_SendGoal_type_support_data_t;

static _PTZRelativeMove_SendGoal_type_support_data_t _PTZRelativeMove_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_SendGoal_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t PTZRelativeMove_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::action::PTZRelativeMove_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::action::PTZRelativeMove_SendGoal>,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_GetResult_Request_type_support_ids_t;

static const _PTZRelativeMove_GetResult_Request_type_support_ids_t _PTZRelativeMove_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_GetResult_Request_type_support_symbol_names_t _PTZRelativeMove_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Request)),
  }
};

typedef struct _PTZRelativeMove_GetResult_Request_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_GetResult_Request_type_support_data_t;

static _PTZRelativeMove_GetResult_Request_type_support_data_t _PTZRelativeMove_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_GetResult_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Request>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Request>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_GetResult_Response_type_support_ids_t;

static const _PTZRelativeMove_GetResult_Response_type_support_ids_t _PTZRelativeMove_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_GetResult_Response_type_support_symbol_names_t _PTZRelativeMove_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Response)),
  }
};

typedef struct _PTZRelativeMove_GetResult_Response_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_GetResult_Response_type_support_data_t;

static _PTZRelativeMove_GetResult_Response_type_support_data_t _PTZRelativeMove_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_GetResult_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Response>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Response>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_GetResult_Event_type_support_ids_t;

static const _PTZRelativeMove_GetResult_Event_type_support_ids_t _PTZRelativeMove_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_GetResult_Event_type_support_symbol_names_t _PTZRelativeMove_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Event)),
  }
};

typedef struct _PTZRelativeMove_GetResult_Event_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_GetResult_Event_type_support_data_t;

static _PTZRelativeMove_GetResult_Event_type_support_data_t _PTZRelativeMove_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_GetResult_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_GetResult_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Event>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Event>();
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
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_GetResult_type_support_ids_t;

static const _PTZRelativeMove_GetResult_type_support_ids_t _PTZRelativeMove_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_GetResult_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_GetResult_type_support_symbol_names_t _PTZRelativeMove_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult)),
  }
};

typedef struct _PTZRelativeMove_GetResult_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_GetResult_type_support_data_t;

static _PTZRelativeMove_GetResult_type_support_data_t _PTZRelativeMove_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_GetResult_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t PTZRelativeMove_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::action::PTZRelativeMove_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::action::PTZRelativeMove_GetResult>,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

typedef struct _PTZRelativeMove_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PTZRelativeMove_FeedbackMessage_type_support_ids_t;

static const _PTZRelativeMove_FeedbackMessage_type_support_ids_t _PTZRelativeMove_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _PTZRelativeMove_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PTZRelativeMove_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PTZRelativeMove_FeedbackMessage_type_support_symbol_names_t _PTZRelativeMove_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, PTZRelativeMove_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, PTZRelativeMove_FeedbackMessage)),
  }
};

typedef struct _PTZRelativeMove_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _PTZRelativeMove_FeedbackMessage_type_support_data_t;

static _PTZRelativeMove_FeedbackMessage_type_support_data_t _PTZRelativeMove_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PTZRelativeMove_FeedbackMessage_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_PTZRelativeMove_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_PTZRelativeMove_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_PTZRelativeMove_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PTZRelativeMove_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PTZRelativeMove_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove_FeedbackMessage)() {
  return get_message_type_support_handle<hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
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

static rosidl_action_type_support_t PTZRelativeMove_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL,
  &hgcr_interfaces__action__PTZRelativeMove__get_type_hash,
  &hgcr_interfaces__action__PTZRelativeMove__get_type_description,
  &hgcr_interfaces__action__PTZRelativeMove__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<hgcr_interfaces::action::PTZRelativeMove>()
{
  using ::hgcr_interfaces::action::rosidl_typesupport_cpp::PTZRelativeMove_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  PTZRelativeMove_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::PTZRelativeMove::Impl::SendGoalService>();
  PTZRelativeMove_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::PTZRelativeMove::Impl::GetResultService>();
  PTZRelativeMove_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::PTZRelativeMove::Impl::CancelGoalService>();
  PTZRelativeMove_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::hgcr_interfaces::action::PTZRelativeMove::Impl::FeedbackMessage>();
  PTZRelativeMove_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::hgcr_interfaces::action::PTZRelativeMove::Impl::GoalStatusMessage>();
  return &PTZRelativeMove_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, PTZRelativeMove)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<hgcr_interfaces::action::PTZRelativeMove>();
}

#ifdef __cplusplus
}
#endif
