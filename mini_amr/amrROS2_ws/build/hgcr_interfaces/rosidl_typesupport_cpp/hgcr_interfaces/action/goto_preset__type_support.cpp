// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from hgcr_interfaces:action/GotoPreset.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "hgcr_interfaces/action/detail/goto_preset__functions.h"
#include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_Goal_type_support_ids_t;

static const _GotoPreset_Goal_type_support_ids_t _GotoPreset_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_Goal_type_support_symbol_names_t _GotoPreset_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_Goal)),
  }
};

typedef struct _GotoPreset_Goal_type_support_data_t
{
  void * data[2];
} _GotoPreset_Goal_type_support_data_t;

static _GotoPreset_Goal_type_support_data_t _GotoPreset_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_Goal_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_Goal__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_Goal__get_type_description,
  &hgcr_interfaces__action__GotoPreset_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_Goal>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_Goal)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_Goal>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_Result_type_support_ids_t;

static const _GotoPreset_Result_type_support_ids_t _GotoPreset_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_Result_type_support_symbol_names_t _GotoPreset_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_Result)),
  }
};

typedef struct _GotoPreset_Result_type_support_data_t
{
  void * data[2];
} _GotoPreset_Result_type_support_data_t;

static _GotoPreset_Result_type_support_data_t _GotoPreset_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_Result_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_Result_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_Result_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_Result__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_Result__get_type_description,
  &hgcr_interfaces__action__GotoPreset_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_Result>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_Result)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_Result>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_Feedback_type_support_ids_t;

static const _GotoPreset_Feedback_type_support_ids_t _GotoPreset_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_Feedback_type_support_symbol_names_t _GotoPreset_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_Feedback)),
  }
};

typedef struct _GotoPreset_Feedback_type_support_data_t
{
  void * data[2];
} _GotoPreset_Feedback_type_support_data_t;

static _GotoPreset_Feedback_type_support_data_t _GotoPreset_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_Feedback_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_Feedback__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_Feedback__get_type_description,
  &hgcr_interfaces__action__GotoPreset_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_Feedback>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_Feedback)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_Feedback>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_SendGoal_Request_type_support_ids_t;

static const _GotoPreset_SendGoal_Request_type_support_ids_t _GotoPreset_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_SendGoal_Request_type_support_symbol_names_t _GotoPreset_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Request)),
  }
};

typedef struct _GotoPreset_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _GotoPreset_SendGoal_Request_type_support_data_t;

static _GotoPreset_SendGoal_Request_type_support_data_t _GotoPreset_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_SendGoal_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Request__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Request__get_type_description,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Request>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Request>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_SendGoal_Response_type_support_ids_t;

static const _GotoPreset_SendGoal_Response_type_support_ids_t _GotoPreset_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_SendGoal_Response_type_support_symbol_names_t _GotoPreset_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Response)),
  }
};

typedef struct _GotoPreset_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _GotoPreset_SendGoal_Response_type_support_data_t;

static _GotoPreset_SendGoal_Response_type_support_data_t _GotoPreset_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_SendGoal_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Response__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Response__get_type_description,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Response>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Response>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_SendGoal_Event_type_support_ids_t;

static const _GotoPreset_SendGoal_Event_type_support_ids_t _GotoPreset_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_SendGoal_Event_type_support_symbol_names_t _GotoPreset_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Event)),
  }
};

typedef struct _GotoPreset_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _GotoPreset_SendGoal_Event_type_support_data_t;

static _GotoPreset_SendGoal_Event_type_support_data_t _GotoPreset_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_SendGoal_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_SendGoal_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Event__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Event__get_type_description,
  &hgcr_interfaces__action__GotoPreset_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Event>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_SendGoal_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Event>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_SendGoal_type_support_ids_t;

static const _GotoPreset_SendGoal_type_support_ids_t _GotoPreset_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_SendGoal_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_SendGoal_type_support_symbol_names_t _GotoPreset_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_SendGoal)),
  }
};

typedef struct _GotoPreset_SendGoal_type_support_data_t
{
  void * data[2];
} _GotoPreset_SendGoal_type_support_data_t;

static _GotoPreset_SendGoal_type_support_data_t _GotoPreset_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_SendGoal_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t GotoPreset_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::action::GotoPreset_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::action::GotoPreset_SendGoal>,
  &hgcr_interfaces__action__GotoPreset_SendGoal__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_SendGoal__get_type_description,
  &hgcr_interfaces__action__GotoPreset_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::action::GotoPreset_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_GetResult_Request_type_support_ids_t;

static const _GotoPreset_GetResult_Request_type_support_ids_t _GotoPreset_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_GetResult_Request_type_support_symbol_names_t _GotoPreset_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Request)),
  }
};

typedef struct _GotoPreset_GetResult_Request_type_support_data_t
{
  void * data[2];
} _GotoPreset_GetResult_Request_type_support_data_t;

static _GotoPreset_GetResult_Request_type_support_data_t _GotoPreset_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_GetResult_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_GetResult_Request__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_GetResult_Request__get_type_description,
  &hgcr_interfaces__action__GotoPreset_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Request>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Request>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_GetResult_Response_type_support_ids_t;

static const _GotoPreset_GetResult_Response_type_support_ids_t _GotoPreset_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_GetResult_Response_type_support_symbol_names_t _GotoPreset_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Response)),
  }
};

typedef struct _GotoPreset_GetResult_Response_type_support_data_t
{
  void * data[2];
} _GotoPreset_GetResult_Response_type_support_data_t;

static _GotoPreset_GetResult_Response_type_support_data_t _GotoPreset_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_GetResult_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_GetResult_Response__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_GetResult_Response__get_type_description,
  &hgcr_interfaces__action__GotoPreset_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Response>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Response>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_GetResult_Event_type_support_ids_t;

static const _GotoPreset_GetResult_Event_type_support_ids_t _GotoPreset_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_GetResult_Event_type_support_symbol_names_t _GotoPreset_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Event)),
  }
};

typedef struct _GotoPreset_GetResult_Event_type_support_data_t
{
  void * data[2];
} _GotoPreset_GetResult_Event_type_support_data_t;

static _GotoPreset_GetResult_Event_type_support_data_t _GotoPreset_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_GetResult_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_GetResult_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_GetResult_Event__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_GetResult_Event__get_type_description,
  &hgcr_interfaces__action__GotoPreset_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Event>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_GetResult_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Event>();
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
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_GetResult_type_support_ids_t;

static const _GotoPreset_GetResult_type_support_ids_t _GotoPreset_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_GetResult_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_GetResult_type_support_symbol_names_t _GotoPreset_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_GetResult)),
  }
};

typedef struct _GotoPreset_GetResult_type_support_data_t
{
  void * data[2];
} _GotoPreset_GetResult_type_support_data_t;

static _GotoPreset_GetResult_type_support_data_t _GotoPreset_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_GetResult_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t GotoPreset_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::action::GotoPreset_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::action::GotoPreset_GetResult>,
  &hgcr_interfaces__action__GotoPreset_GetResult__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_GetResult__get_type_description,
  &hgcr_interfaces__action__GotoPreset_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::action::GotoPreset_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__functions.h"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

typedef struct _GotoPreset_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _GotoPreset_FeedbackMessage_type_support_ids_t;

static const _GotoPreset_FeedbackMessage_type_support_ids_t _GotoPreset_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _GotoPreset_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _GotoPreset_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _GotoPreset_FeedbackMessage_type_support_symbol_names_t _GotoPreset_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, action, GotoPreset_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, action, GotoPreset_FeedbackMessage)),
  }
};

typedef struct _GotoPreset_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _GotoPreset_FeedbackMessage_type_support_data_t;

static _GotoPreset_FeedbackMessage_type_support_data_t _GotoPreset_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _GotoPreset_FeedbackMessage_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_GotoPreset_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_GotoPreset_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_GotoPreset_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t GotoPreset_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_GotoPreset_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__action__GotoPreset_FeedbackMessage__get_type_hash,
  &hgcr_interfaces__action__GotoPreset_FeedbackMessage__get_type_description,
  &hgcr_interfaces__action__GotoPreset_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_FeedbackMessage>()
{
  return &::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset_FeedbackMessage)() {
  return get_message_type_support_handle<hgcr_interfaces::action::GotoPreset_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "hgcr_interfaces/action/detail/goto_preset__struct.hpp"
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

static rosidl_action_type_support_t GotoPreset_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL,
  &hgcr_interfaces__action__GotoPreset__get_type_hash,
  &hgcr_interfaces__action__GotoPreset__get_type_description,
  &hgcr_interfaces__action__GotoPreset__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<hgcr_interfaces::action::GotoPreset>()
{
  using ::hgcr_interfaces::action::rosidl_typesupport_cpp::GotoPreset_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  GotoPreset_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::GotoPreset::Impl::SendGoalService>();
  GotoPreset_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::GotoPreset::Impl::GetResultService>();
  GotoPreset_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::hgcr_interfaces::action::GotoPreset::Impl::CancelGoalService>();
  GotoPreset_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::hgcr_interfaces::action::GotoPreset::Impl::FeedbackMessage>();
  GotoPreset_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::hgcr_interfaces::action::GotoPreset::Impl::GoalStatusMessage>();
  return &GotoPreset_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, action, GotoPreset)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<hgcr_interfaces::action::GotoPreset>();
}

#ifdef __cplusplus
}
#endif
