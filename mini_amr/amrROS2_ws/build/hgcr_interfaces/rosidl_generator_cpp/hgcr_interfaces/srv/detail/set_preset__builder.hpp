// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from hgcr_interfaces:srv/SetPreset.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/srv/set_preset.hpp"


#ifndef HGCR_INTERFACES__SRV__DETAIL__SET_PRESET__BUILDER_HPP_
#define HGCR_INTERFACES__SRV__DETAIL__SET_PRESET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "hgcr_interfaces/srv/detail/set_preset__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetPreset_Request_name
{
public:
  explicit Init_SetPreset_Request_name(::hgcr_interfaces::srv::SetPreset_Request & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::srv::SetPreset_Request name(::hgcr_interfaces::srv::SetPreset_Request::_name_type arg)
  {
    msg_.name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetPreset_Request msg_;
};

class Init_SetPreset_Request_preset_id
{
public:
  Init_SetPreset_Request_preset_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetPreset_Request_name preset_id(::hgcr_interfaces::srv::SetPreset_Request::_preset_id_type arg)
  {
    msg_.preset_id = std::move(arg);
    return Init_SetPreset_Request_name(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetPreset_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::SetPreset_Request>()
{
  return hgcr_interfaces::srv::builder::Init_SetPreset_Request_preset_id();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetPreset_Response_result
{
public:
  Init_SetPreset_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::srv::SetPreset_Response result(::hgcr_interfaces::srv::SetPreset_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetPreset_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::SetPreset_Response>()
{
  return hgcr_interfaces::srv::builder::Init_SetPreset_Response_result();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetPreset_Event_response
{
public:
  explicit Init_SetPreset_Event_response(::hgcr_interfaces::srv::SetPreset_Event & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::srv::SetPreset_Event response(::hgcr_interfaces::srv::SetPreset_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetPreset_Event msg_;
};

class Init_SetPreset_Event_request
{
public:
  explicit Init_SetPreset_Event_request(::hgcr_interfaces::srv::SetPreset_Event & msg)
  : msg_(msg)
  {}
  Init_SetPreset_Event_response request(::hgcr_interfaces::srv::SetPreset_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetPreset_Event_response(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetPreset_Event msg_;
};

class Init_SetPreset_Event_info
{
public:
  Init_SetPreset_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetPreset_Event_request info(::hgcr_interfaces::srv::SetPreset_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetPreset_Event_request(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetPreset_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::SetPreset_Event>()
{
  return hgcr_interfaces::srv::builder::Init_SetPreset_Event_info();
}

}  // namespace hgcr_interfaces

#endif  // HGCR_INTERFACES__SRV__DETAIL__SET_PRESET__BUILDER_HPP_
