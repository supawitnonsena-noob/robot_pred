// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from hgcr_interfaces:srv/Rotate.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/srv/rotate.hpp"


#ifndef HGCR_INTERFACES__SRV__DETAIL__ROTATE__BUILDER_HPP_
#define HGCR_INTERFACES__SRV__DETAIL__ROTATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "hgcr_interfaces/srv/detail/rotate__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_Rotate_Request_direction
{
public:
  explicit Init_Rotate_Request_direction(::hgcr_interfaces::srv::Rotate_Request & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::srv::Rotate_Request direction(::hgcr_interfaces::srv::Rotate_Request::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::Rotate_Request msg_;
};

class Init_Rotate_Request_pose
{
public:
  Init_Rotate_Request_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Rotate_Request_direction pose(::hgcr_interfaces::srv::Rotate_Request::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_Rotate_Request_direction(msg_);
  }

private:
  ::hgcr_interfaces::srv::Rotate_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::Rotate_Request>()
{
  return hgcr_interfaces::srv::builder::Init_Rotate_Request_pose();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_Rotate_Response_result
{
public:
  Init_Rotate_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::srv::Rotate_Response result(::hgcr_interfaces::srv::Rotate_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::Rotate_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::Rotate_Response>()
{
  return hgcr_interfaces::srv::builder::Init_Rotate_Response_result();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace srv
{

namespace builder
{

class Init_Rotate_Event_response
{
public:
  explicit Init_Rotate_Event_response(::hgcr_interfaces::srv::Rotate_Event & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::srv::Rotate_Event response(::hgcr_interfaces::srv::Rotate_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::srv::Rotate_Event msg_;
};

class Init_Rotate_Event_request
{
public:
  explicit Init_Rotate_Event_request(::hgcr_interfaces::srv::Rotate_Event & msg)
  : msg_(msg)
  {}
  Init_Rotate_Event_response request(::hgcr_interfaces::srv::Rotate_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Rotate_Event_response(msg_);
  }

private:
  ::hgcr_interfaces::srv::Rotate_Event msg_;
};

class Init_Rotate_Event_info
{
public:
  Init_Rotate_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Rotate_Event_request info(::hgcr_interfaces::srv::Rotate_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Rotate_Event_request(msg_);
  }

private:
  ::hgcr_interfaces::srv::Rotate_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::srv::Rotate_Event>()
{
  return hgcr_interfaces::srv::builder::Init_Rotate_Event_info();
}

}  // namespace hgcr_interfaces

#endif  // HGCR_INTERFACES__SRV__DETAIL__ROTATE__BUILDER_HPP_
