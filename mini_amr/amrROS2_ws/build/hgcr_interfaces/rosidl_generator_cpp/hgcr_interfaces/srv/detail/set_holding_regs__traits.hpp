// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from hgcr_interfaces:srv/SetHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/srv/set_holding_regs.hpp"


#ifndef HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__TRAITS_HPP_
#define HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "hgcr_interfaces/srv/detail/set_holding_regs__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace hgcr_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetHoldingRegs_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: address
  {
    out << "address: ";
    rosidl_generator_traits::value_to_yaml(msg.address, out);
    out << ", ";
  }

  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetHoldingRegs_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: address
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "address: ";
    rosidl_generator_traits::value_to_yaml(msg.address, out);
    out << "\n";
  }

  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetHoldingRegs_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use hgcr_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const hgcr_interfaces::srv::SetHoldingRegs_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  hgcr_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use hgcr_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const hgcr_interfaces::srv::SetHoldingRegs_Request & msg)
{
  return hgcr_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<hgcr_interfaces::srv::SetHoldingRegs_Request>()
{
  return "hgcr_interfaces::srv::SetHoldingRegs_Request";
}

template<>
inline const char * name<hgcr_interfaces::srv::SetHoldingRegs_Request>()
{
  return "hgcr_interfaces/srv/SetHoldingRegs_Request";
}

template<>
struct has_fixed_size<hgcr_interfaces::srv::SetHoldingRegs_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<hgcr_interfaces::srv::SetHoldingRegs_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace hgcr_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetHoldingRegs_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetHoldingRegs_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetHoldingRegs_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use hgcr_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const hgcr_interfaces::srv::SetHoldingRegs_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  hgcr_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use hgcr_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const hgcr_interfaces::srv::SetHoldingRegs_Response & msg)
{
  return hgcr_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<hgcr_interfaces::srv::SetHoldingRegs_Response>()
{
  return "hgcr_interfaces::srv::SetHoldingRegs_Response";
}

template<>
inline const char * name<hgcr_interfaces::srv::SetHoldingRegs_Response>()
{
  return "hgcr_interfaces/srv/SetHoldingRegs_Response";
}

template<>
struct has_fixed_size<hgcr_interfaces::srv::SetHoldingRegs_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<hgcr_interfaces::srv::SetHoldingRegs_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace hgcr_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetHoldingRegs_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetHoldingRegs_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetHoldingRegs_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace hgcr_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use hgcr_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const hgcr_interfaces::srv::SetHoldingRegs_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  hgcr_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use hgcr_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const hgcr_interfaces::srv::SetHoldingRegs_Event & msg)
{
  return hgcr_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<hgcr_interfaces::srv::SetHoldingRegs_Event>()
{
  return "hgcr_interfaces::srv::SetHoldingRegs_Event";
}

template<>
inline const char * name<hgcr_interfaces::srv::SetHoldingRegs_Event>()
{
  return "hgcr_interfaces/srv/SetHoldingRegs_Event";
}

template<>
struct has_fixed_size<hgcr_interfaces::srv::SetHoldingRegs_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs_Event>
  : std::integral_constant<bool, has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs_Request>::value && has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<hgcr_interfaces::srv::SetHoldingRegs_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<hgcr_interfaces::srv::SetHoldingRegs>()
{
  return "hgcr_interfaces::srv::SetHoldingRegs";
}

template<>
inline const char * name<hgcr_interfaces::srv::SetHoldingRegs>()
{
  return "hgcr_interfaces/srv/SetHoldingRegs";
}

template<>
struct has_fixed_size<hgcr_interfaces::srv::SetHoldingRegs>
  : std::integral_constant<
    bool,
    has_fixed_size<hgcr_interfaces::srv::SetHoldingRegs_Request>::value &&
    has_fixed_size<hgcr_interfaces::srv::SetHoldingRegs_Response>::value
  >
{
};

template<>
struct has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs>
  : std::integral_constant<
    bool,
    has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs_Request>::value &&
    has_bounded_size<hgcr_interfaces::srv::SetHoldingRegs_Response>::value
  >
{
};

template<>
struct is_service<hgcr_interfaces::srv::SetHoldingRegs>
  : std::true_type
{
};

template<>
struct is_service_request<hgcr_interfaces::srv::SetHoldingRegs_Request>
  : std::true_type
{
};

template<>
struct is_service_response<hgcr_interfaces::srv::SetHoldingRegs_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__TRAITS_HPP_
