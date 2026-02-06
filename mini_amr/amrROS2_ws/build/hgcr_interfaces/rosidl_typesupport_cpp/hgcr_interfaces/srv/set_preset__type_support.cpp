// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from hgcr_interfaces:srv/SetPreset.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "hgcr_interfaces/srv/detail/set_preset__functions.h"
#include "hgcr_interfaces/srv/detail/set_preset__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace hgcr_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetPreset_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPreset_Request_type_support_ids_t;

static const _SetPreset_Request_type_support_ids_t _SetPreset_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPreset_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPreset_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPreset_Request_type_support_symbol_names_t _SetPreset_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetPreset_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetPreset_Request)),
  }
};

typedef struct _SetPreset_Request_type_support_data_t
{
  void * data[2];
} _SetPreset_Request_type_support_data_t;

static _SetPreset_Request_type_support_data_t _SetPreset_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPreset_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetPreset_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SetPreset_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SetPreset_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetPreset_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPreset_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__srv__SetPreset_Request__get_type_hash,
  &hgcr_interfaces__srv__SetPreset_Request__get_type_description,
  &hgcr_interfaces__srv__SetPreset_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Request>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetPreset_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetPreset_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Request>();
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
// #include "hgcr_interfaces/srv/detail/set_preset__functions.h"
// already included above
// #include "hgcr_interfaces/srv/detail/set_preset__struct.hpp"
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

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetPreset_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPreset_Response_type_support_ids_t;

static const _SetPreset_Response_type_support_ids_t _SetPreset_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPreset_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPreset_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPreset_Response_type_support_symbol_names_t _SetPreset_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetPreset_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetPreset_Response)),
  }
};

typedef struct _SetPreset_Response_type_support_data_t
{
  void * data[2];
} _SetPreset_Response_type_support_data_t;

static _SetPreset_Response_type_support_data_t _SetPreset_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPreset_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetPreset_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SetPreset_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SetPreset_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetPreset_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPreset_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__srv__SetPreset_Response__get_type_hash,
  &hgcr_interfaces__srv__SetPreset_Response__get_type_description,
  &hgcr_interfaces__srv__SetPreset_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Response>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetPreset_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetPreset_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Response>();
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
// #include "hgcr_interfaces/srv/detail/set_preset__functions.h"
// already included above
// #include "hgcr_interfaces/srv/detail/set_preset__struct.hpp"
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

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetPreset_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPreset_Event_type_support_ids_t;

static const _SetPreset_Event_type_support_ids_t _SetPreset_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPreset_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPreset_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPreset_Event_type_support_symbol_names_t _SetPreset_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetPreset_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetPreset_Event)),
  }
};

typedef struct _SetPreset_Event_type_support_data_t
{
  void * data[2];
} _SetPreset_Event_type_support_data_t;

static _SetPreset_Event_type_support_data_t _SetPreset_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPreset_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetPreset_Event_message_typesupport_ids.typesupport_identifier[0],
  &_SetPreset_Event_message_typesupport_symbol_names.symbol_name[0],
  &_SetPreset_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetPreset_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPreset_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__srv__SetPreset_Event__get_type_hash,
  &hgcr_interfaces__srv__SetPreset_Event__get_type_description,
  &hgcr_interfaces__srv__SetPreset_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Event>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetPreset_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetPreset_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Event>();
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
// #include "hgcr_interfaces/srv/detail/set_preset__struct.hpp"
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

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetPreset_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetPreset_type_support_ids_t;

static const _SetPreset_type_support_ids_t _SetPreset_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetPreset_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetPreset_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetPreset_type_support_symbol_names_t _SetPreset_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetPreset)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetPreset)),
  }
};

typedef struct _SetPreset_type_support_data_t
{
  void * data[2];
} _SetPreset_type_support_data_t;

static _SetPreset_type_support_data_t _SetPreset_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetPreset_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetPreset_service_typesupport_ids.typesupport_identifier[0],
  &_SetPreset_service_typesupport_symbol_names.symbol_name[0],
  &_SetPreset_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SetPreset_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetPreset_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::srv::SetPreset_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::srv::SetPreset>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::srv::SetPreset>,
  &hgcr_interfaces__srv__SetPreset__get_type_hash,
  &hgcr_interfaces__srv__SetPreset__get_type_description,
  &hgcr_interfaces__srv__SetPreset__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::srv::SetPreset>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetPreset_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetPreset)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::srv::SetPreset>();
}

#ifdef __cplusplus
}
#endif
