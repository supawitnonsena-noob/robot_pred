// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from hgcr_interfaces:srv/SetHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/srv/set_holding_regs.hpp"


#ifndef HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__BUILDER_HPP_
#define HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "hgcr_interfaces/srv/detail/set_holding_regs__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetHoldingRegs_Request_value
{
public:
  explicit Init_SetHoldingRegs_Request_value(::hgcr_interfaces::srv::SetHoldingRegs_Request & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::srv::SetHoldingRegs_Request value(::hgcr_interfaces::srv::SetHoldingRegs_Request::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetHoldingRegs_Request msg_;
};

class Init_SetHoldingRegs_Request_address
{
public:
  Init_SetHoldingRegs_Request_address()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetHoldingRegs_Request_value address(::hgcr_interfaces::srv::SetHoldingRegs_Request::_address_type arg)
  {
    msg_.address = std::move(arg);
    return Init_SetHoldingRegs_Request_value(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetHoldingRegs_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::SetHoldingRegs_Request>()
{
  return hgcr_interfaces::srv::builder::Init_SetHoldingRegs_Request_address();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetHoldingRegs_Response_result
{
public:
  Init_SetHoldingRegs_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::srv::SetHoldingRegs_Response result(::hgcr_interfaces::srv::SetHoldingRegs_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetHoldingRegs_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::SetHoldingRegs_Response>()
{
  return hgcr_interfaces::srv::builder::Init_SetHoldingRegs_Response_result();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetHoldingRegs_Event_response
{
public:
  explicit Init_SetHoldingRegs_Event_response(::hgcr_interfaces::srv::SetHoldingRegs_Event & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::srv::SetHoldingRegs_Event response(::hgcr_interfaces::srv::SetHoldingRegs_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetHoldingRegs_Event msg_;
};

class Init_SetHoldingRegs_Event_request
{
public:
  explicit Init_SetHoldingRegs_Event_request(::hgcr_interfaces::srv::SetHoldingRegs_Event & msg)
  : msg_(msg)
  {}
  Init_SetHoldingRegs_Event_response request(::hgcr_interfaces::srv::SetHoldingRegs_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetHoldingRegs_Event_response(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetHoldingRegs_Event msg_;
};

class Init_SetHoldingRegs_Event_info
{
public:
  Init_SetHoldingRegs_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetHoldingRegs_Event_request info(::hgcr_interfaces::srv::SetHoldingRegs_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetHoldingRegs_Event_request(msg_);
  }

private:
  ::hgcr_interfaces::srv::SetHoldingRegs_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::SetHoldingRegs_Event>()
{
  return hgcr_interfaces::srv::builder::Init_SetHoldingRegs_Event_info();
}

}  // namespace hgcr_interfaces

#endif  // HGCR_INTERFACES__SRV__DETAIL__SET_HOLDING_REGS__BUILDER_HPP_
