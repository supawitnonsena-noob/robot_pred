// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from hgcr_interfaces:action/RotateToPose.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/action/rotate_to_pose.hpp"


#ifndef HGCR_INTERFACES__ACTION__DETAIL__ROTATE_TO_POSE__BUILDER_HPP_
#define HGCR_INTERFACES__ACTION__DETAIL__ROTATE_TO_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "hgcr_interfaces/action/detail/rotate_to_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_Goal_pose
{
public:
  Init_RotateToPose_Goal_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::action::RotateToPose_Goal pose(::hgcr_interfaces::action::RotateToPose_Goal::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_Goal>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_Goal_pose();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_Result_result
{
public:
  Init_RotateToPose_Result_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::action::RotateToPose_Result result(::hgcr_interfaces::action::RotateToPose_Result::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_Result>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_Result_result();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_Feedback_status
{
public:
  Init_RotateToPose_Feedback_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::action::RotateToPose_Feedback status(::hgcr_interfaces::action::RotateToPose_Feedback::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_Feedback>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_Feedback_status();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_SendGoal_Request_goal
{
public:
  explicit Init_RotateToPose_SendGoal_Request_goal(::hgcr_interfaces::action::RotateToPose_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Request goal(::hgcr_interfaces::action::RotateToPose_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Request msg_;
};

class Init_RotateToPose_SendGoal_Request_goal_id
{
public:
  Init_RotateToPose_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RotateToPose_SendGoal_Request_goal goal_id(::hgcr_interfaces::action::RotateToPose_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RotateToPose_SendGoal_Request_goal(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_SendGoal_Request>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_SendGoal_Request_goal_id();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_SendGoal_Response_stamp
{
public:
  explicit Init_RotateToPose_SendGoal_Response_stamp(::hgcr_interfaces::action::RotateToPose_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Response stamp(::hgcr_interfaces::action::RotateToPose_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Response msg_;
};

class Init_RotateToPose_SendGoal_Response_accepted
{
public:
  Init_RotateToPose_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RotateToPose_SendGoal_Response_stamp accepted(::hgcr_interfaces::action::RotateToPose_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_RotateToPose_SendGoal_Response_stamp(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_SendGoal_Response>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_SendGoal_Response_accepted();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_SendGoal_Event_response
{
public:
  explicit Init_RotateToPose_SendGoal_Event_response(::hgcr_interfaces::action::RotateToPose_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Event response(::hgcr_interfaces::action::RotateToPose_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Event msg_;
};

class Init_RotateToPose_SendGoal_Event_request
{
public:
  explicit Init_RotateToPose_SendGoal_Event_request(::hgcr_interfaces::action::RotateToPose_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_RotateToPose_SendGoal_Event_response request(::hgcr_interfaces::action::RotateToPose_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RotateToPose_SendGoal_Event_response(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Event msg_;
};

class Init_RotateToPose_SendGoal_Event_info
{
public:
  Init_RotateToPose_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RotateToPose_SendGoal_Event_request info(::hgcr_interfaces::action::RotateToPose_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RotateToPose_SendGoal_Event_request(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_SendGoal_Event>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_SendGoal_Event_info();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_GetResult_Request_goal_id
{
public:
  Init_RotateToPose_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::hgcr_interfaces::action::RotateToPose_GetResult_Request goal_id(::hgcr_interfaces::action::RotateToPose_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_GetResult_Request>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_GetResult_Request_goal_id();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_GetResult_Response_result
{
public:
  explicit Init_RotateToPose_GetResult_Response_result(::hgcr_interfaces::action::RotateToPose_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::RotateToPose_GetResult_Response result(::hgcr_interfaces::action::RotateToPose_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_GetResult_Response msg_;
};

class Init_RotateToPose_GetResult_Response_status
{
public:
  Init_RotateToPose_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RotateToPose_GetResult_Response_result status(::hgcr_interfaces::action::RotateToPose_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_RotateToPose_GetResult_Response_result(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_GetResult_Response>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_GetResult_Response_status();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_GetResult_Event_response
{
public:
  explicit Init_RotateToPose_GetResult_Event_response(::hgcr_interfaces::action::RotateToPose_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::RotateToPose_GetResult_Event response(::hgcr_interfaces::action::RotateToPose_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_GetResult_Event msg_;
};

class Init_RotateToPose_GetResult_Event_request
{
public:
  explicit Init_RotateToPose_GetResult_Event_request(::hgcr_interfaces::action::RotateToPose_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_RotateToPose_GetResult_Event_response request(::hgcr_interfaces::action::RotateToPose_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RotateToPose_GetResult_Event_response(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_GetResult_Event msg_;
};

class Init_RotateToPose_GetResult_Event_info
{
public:
  Init_RotateToPose_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RotateToPose_GetResult_Event_request info(::hgcr_interfaces::action::RotateToPose_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RotateToPose_GetResult_Event_request(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_GetResult_Event>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_GetResult_Event_info();
}

}  // namespace hgcr_interfaces


namespace hgcr_interfaces
{

namespace action
{

namespace builder
{

class Init_RotateToPose_FeedbackMessage_feedback
{
public:
  explicit Init_RotateToPose_FeedbackMessage_feedback(::hgcr_interfaces::action::RotateToPose_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::action::RotateToPose_FeedbackMessage feedback(::hgcr_interfaces::action::RotateToPose_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_FeedbackMessage msg_;
};

class Init_RotateToPose_FeedbackMessage_goal_id
{
public:
  Init_RotateToPose_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RotateToPose_FeedbackMessage_feedback goal_id(::hgcr_interfaces::action::RotateToPose_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RotateToPose_FeedbackMessage_feedback(msg_);
  }

private:
  ::hgcr_interfaces::action::RotateToPose_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::action::RotateToPose_FeedbackMessage>()
{
  return hgcr_interfaces::action::builder::Init_RotateToPose_FeedbackMessage_goal_id();
}

}  // namespace hgcr_interfaces

#endif  // HGCR_INTERFACES__ACTION__DETAIL__ROTATE_TO_POSE__BUILDER_HPP_
