// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from hgcr_interfaces:srv/SetHoldingRegs.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "hgcr_interfaces/srv/detail/set_holding_regs__functions.h"
#include "hgcr_interfaces/srv/detail/set_holding_regs__struct.hpp"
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

typedef struct _SetHoldingRegs_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetHoldingRegs_Request_type_support_ids_t;

static const _SetHoldingRegs_Request_type_support_ids_t _SetHoldingRegs_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetHoldingRegs_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetHoldingRegs_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetHoldingRegs_Request_type_support_symbol_names_t _SetHoldingRegs_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetHoldingRegs_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetHoldingRegs_Request)),
  }
};

typedef struct _SetHoldingRegs_Request_type_support_data_t
{
  void * data[2];
} _SetHoldingRegs_Request_type_support_data_t;

static _SetHoldingRegs_Request_type_support_data_t _SetHoldingRegs_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetHoldingRegs_Request_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetHoldingRegs_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SetHoldingRegs_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SetHoldingRegs_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetHoldingRegs_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetHoldingRegs_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_hash,
  &hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_description,
  &hgcr_interfaces__srv__SetHoldingRegs_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Request>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetHoldingRegs_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetHoldingRegs_Request)() {
  return get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Request>();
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
// #include "hgcr_interfaces/srv/detail/set_holding_regs__functions.h"
// already included above
// #include "hgcr_interfaces/srv/detail/set_holding_regs__struct.hpp"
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

typedef struct _SetHoldingRegs_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetHoldingRegs_Response_type_support_ids_t;

static const _SetHoldingRegs_Response_type_support_ids_t _SetHoldingRegs_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetHoldingRegs_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetHoldingRegs_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetHoldingRegs_Response_type_support_symbol_names_t _SetHoldingRegs_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetHoldingRegs_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetHoldingRegs_Response)),
  }
};

typedef struct _SetHoldingRegs_Response_type_support_data_t
{
  void * data[2];
} _SetHoldingRegs_Response_type_support_data_t;

static _SetHoldingRegs_Response_type_support_data_t _SetHoldingRegs_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetHoldingRegs_Response_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetHoldingRegs_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SetHoldingRegs_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SetHoldingRegs_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetHoldingRegs_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetHoldingRegs_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_hash,
  &hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_description,
  &hgcr_interfaces__srv__SetHoldingRegs_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Response>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetHoldingRegs_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetHoldingRegs_Response)() {
  return get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Response>();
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
// #include "hgcr_interfaces/srv/detail/set_holding_regs__functions.h"
// already included above
// #include "hgcr_interfaces/srv/detail/set_holding_regs__struct.hpp"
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

typedef struct _SetHoldingRegs_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetHoldingRegs_Event_type_support_ids_t;

static const _SetHoldingRegs_Event_type_support_ids_t _SetHoldingRegs_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetHoldingRegs_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetHoldingRegs_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetHoldingRegs_Event_type_support_symbol_names_t _SetHoldingRegs_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetHoldingRegs_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetHoldingRegs_Event)),
  }
};

typedef struct _SetHoldingRegs_Event_type_support_data_t
{
  void * data[2];
} _SetHoldingRegs_Event_type_support_data_t;

static _SetHoldingRegs_Event_type_support_data_t _SetHoldingRegs_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetHoldingRegs_Event_message_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetHoldingRegs_Event_message_typesupport_ids.typesupport_identifier[0],
  &_SetHoldingRegs_Event_message_typesupport_symbol_names.symbol_name[0],
  &_SetHoldingRegs_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetHoldingRegs_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetHoldingRegs_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &hgcr_interfaces__srv__SetHoldingRegs_Event__get_type_hash,
  &hgcr_interfaces__srv__SetHoldingRegs_Event__get_type_description,
  &hgcr_interfaces__srv__SetHoldingRegs_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Event>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetHoldingRegs_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetHoldingRegs_Event)() {
  return get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Event>();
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
// #include "hgcr_interfaces/srv/detail/set_holding_regs__struct.hpp"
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

typedef struct _SetHoldingRegs_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetHoldingRegs_type_support_ids_t;

static const _SetHoldingRegs_type_support_ids_t _SetHoldingRegs_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetHoldingRegs_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetHoldingRegs_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetHoldingRegs_type_support_symbol_names_t _SetHoldingRegs_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, hgcr_interfaces, srv, SetHoldingRegs)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, hgcr_interfaces, srv, SetHoldingRegs)),
  }
};

typedef struct _SetHoldingRegs_type_support_data_t
{
  void * data[2];
} _SetHoldingRegs_type_support_data_t;

static _SetHoldingRegs_type_support_data_t _SetHoldingRegs_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetHoldingRegs_service_typesupport_map = {
  2,
  "hgcr_interfaces",
  &_SetHoldingRegs_service_typesupport_ids.typesupport_identifier[0],
  &_SetHoldingRegs_service_typesupport_symbol_names.symbol_name[0],
  &_SetHoldingRegs_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SetHoldingRegs_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetHoldingRegs_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<hgcr_interfaces::srv::SetHoldingRegs>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<hgcr_interfaces::srv::SetHoldingRegs>,
  &hgcr_interfaces__srv__SetHoldingRegs__get_type_hash,
  &hgcr_interfaces__srv__SetHoldingRegs__get_type_description,
  &hgcr_interfaces__srv__SetHoldingRegs__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs>()
{
  return &::hgcr_interfaces::srv::rosidl_typesupport_cpp::SetHoldingRegs_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, hgcr_interfaces, srv, SetHoldingRegs)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<hgcr_interfaces::srv::SetHoldingRegs>();
}

#ifdef __cplusplus
}
#endif
