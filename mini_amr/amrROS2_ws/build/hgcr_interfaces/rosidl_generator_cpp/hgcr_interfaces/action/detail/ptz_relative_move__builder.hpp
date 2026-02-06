// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from hgcr_interfaces:action/PTZRelativeMove.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/action/ptz_relative_move.hpp"


#ifndef HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__BUILDER_HPP_
#define HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "hgcr_interfaces/action/detail/ptz_relative_move__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_Goal_vel
{
public:
  explicit Init_PTZRelativeMove_Goal_vel(::hgcr_interfaces::action::PTZRelativeMove_Goal & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_Goal vel(::hgcr_interfaces::action::PTZRelativeMove_Goal::_vel_type arg)
  {
    msg_.vel = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_Goal msg_;
};

class Init_PTZRelativeMove_Goal_zoom
{
public:
  explicit Init_PTZRelativeMove_Goal_zoom(::hgcr_interfaces::action::PTZRelativeMove_Goal & msg)
  : msg_(msg)
  {}
  Init_PTZRelativeMove_Goal_vel zoom(::hgcr_interfaces::action::PTZRelativeMove_Goal::_zoom_type arg)
  {
    msg_.zoom = std::move(arg);
    return Init_PTZRelativeMove_Goal_vel(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_Goal msg_;
};

class Init_PTZRelativeMove_Goal_tilt
{
public:
  explicit Init_PTZRelativeMove_Goal_tilt(::hgcr_interfaces::action::PTZRelativeMove_Goal & msg)
  : msg_(msg)
  {}
  Init_PTZRelativeMove_Goal_zoom tilt(::hgcr_interfaces::action::PTZRelativeMove_Goal::_tilt_type arg)
  {
    msg_.tilt = std::move(arg);
    return Init_PTZRelativeMove_Goal_zoom(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_Goal msg_;
};

class Init_PTZRelativeMove_Goal_pan
{
public:
  Init_PTZRelativeMove_Goal_pan()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PTZRelativeMove_Goal_tilt pan(::hgcr_interfaces::action::PTZRelativeMove_Goal::_pan_type arg)
  {
    msg_.pan = std::move(arg);
    return Init_PTZRelativeMove_Goal_tilt(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_Goal>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_Goal_pan();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_Result_result
{
public:
  Init_PTZRelativeMove_Result_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_Result result(::hgcr_interfaces::action::PTZRelativeMove_Result::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_Result>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_Result_result();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_Feedback_status
{
public:
  Init_PTZRelativeMove_Feedback_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_Feedback status(::hgcr_interfaces::action::PTZRelativeMove_Feedback::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_Feedback>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_Feedback_status();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_SendGoal_Request_goal
{
public:
  explicit Init_PTZRelativeMove_SendGoal_Request_goal(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request goal(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request msg_;
};

class Init_PTZRelativeMove_SendGoal_Request_goal_id
{
public:
  Init_PTZRelativeMove_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PTZRelativeMove_SendGoal_Request_goal goal_id(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_PTZRelativeMove_SendGoal_Request_goal(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Request>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_SendGoal_Request_goal_id();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_SendGoal_Response_stamp
{
public:
  explicit Init_PTZRelativeMove_SendGoal_Response_stamp(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response stamp(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response msg_;
};

class Init_PTZRelativeMove_SendGoal_Response_accepted
{
public:
  Init_PTZRelativeMove_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PTZRelativeMove_SendGoal_Response_stamp accepted(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_PTZRelativeMove_SendGoal_Response_stamp(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Response>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_SendGoal_Response_accepted();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_SendGoal_Event_response
{
public:
  explicit Init_PTZRelativeMove_SendGoal_Event_response(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event response(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event msg_;
};

class Init_PTZRelativeMove_SendGoal_Event_request
{
public:
  explicit Init_PTZRelativeMove_SendGoal_Event_request(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_PTZRelativeMove_SendGoal_Event_response request(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_PTZRelativeMove_SendGoal_Event_response(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event msg_;
};

class Init_PTZRelativeMove_SendGoal_Event_info
{
public:
  Init_PTZRelativeMove_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PTZRelativeMove_SendGoal_Event_request info(::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_PTZRelativeMove_SendGoal_Event_request(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_SendGoal_Event>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_SendGoal_Event_info();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_GetResult_Request_goal_id
{
public:
  Init_PTZRelativeMove_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Request goal_id(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_GetResult_Request>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_GetResult_Request_goal_id();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_GetResult_Response_result
{
public:
  explicit Init_PTZRelativeMove_GetResult_Response_result(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Response result(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Response msg_;
};

class Init_PTZRelativeMove_GetResult_Response_status
{
public:
  Init_PTZRelativeMove_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PTZRelativeMove_GetResult_Response_result status(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_PTZRelativeMove_GetResult_Response_result(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_GetResult_Response>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_GetResult_Response_status();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_GetResult_Event_response
{
public:
  explicit Init_PTZRelativeMove_GetResult_Event_response(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event response(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event msg_;
};

class Init_PTZRelativeMove_GetResult_Event_request
{
public:
  explicit Init_PTZRelativeMove_GetResult_Event_request(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_PTZRelativeMove_GetResult_Event_response request(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_PTZRelativeMove_GetResult_Event_response(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event msg_;
};

class Init_PTZRelativeMove_GetResult_Event_info
{
public:
  Init_PTZRelativeMove_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PTZRelativeMove_GetResult_Event_request info(::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_PTZRelativeMove_GetResult_Event_request(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_GetResult_Event>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_GetResult_Event_info();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_PTZRelativeMove_FeedbackMessage_feedback
{
public:
  explicit Init_PTZRelativeMove_FeedbackMessage_feedback(::hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage feedback(::hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage msg_;
};

class Init_PTZRelativeMove_FeedbackMessage_goal_id
{
public:
  Init_PTZRelativeMove_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PTZRelativeMove_FeedbackMessage_feedback goal_id(::hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_PTZRelativeMove_FeedbackMessage_feedback(msg_);
  }

private:
  ::hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::PTZRelativeMove_FeedbackMessage>()
{
  return hgcr_interfaces::action::builder::Init_PTZRelativeMove_FeedbackMessage_goal_id();
}

}  // namespace hgcr_interfaces

#endif  // HGCR_INTERFACES__ACTION__DETAIL__PTZ_RELATIVE_MOVE__BUILDER_HPP_
