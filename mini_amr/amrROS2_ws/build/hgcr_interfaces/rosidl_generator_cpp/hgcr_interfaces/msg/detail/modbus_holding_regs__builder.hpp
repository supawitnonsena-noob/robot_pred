// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/msg/modbus_holding_regs.hpp"


#ifndef HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__BUILDER_HPP_
#define HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace hgcr_interfaces
{

namespace msg
{

namespace builder
{

class Init_ModbusHoldingRegs_data
{
public:
  explicit Init_ModbusHoldingRegs_data(::hgcr_interfaces::msg::ModbusHoldingRegs & msg)
  : msg_(msg)
  {}
  ::hgcr_interfaces::msg::ModbusHoldingRegs data(::hgcr_interfaces::msg::ModbusHoldingRegs::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::hgcr_interfaces::msg::ModbusHoldingRegs msg_;
};

class Init_ModbusHoldingRegs_size
{
public:
  explicit Init_ModbusHoldingRegs_size(::hgcr_interfaces::msg::ModbusHoldingRegs & msg)
  : msg_(msg)
  {}
  Init_ModbusHoldingRegs_data size(::hgcr_interfaces::msg::ModbusHoldingRegs::_size_type arg)
  {
    msg_.size = std::move(arg);
    return Init_ModbusHoldingRegs_data(msg_);
  }

private:
  ::hgcr_interfaces::msg::ModbusHoldingRegs msg_;
};

class Init_ModbusHoldingRegs_address
{
public:
  Init_ModbusHoldingRegs_address()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ModbusHoldingRegs_size address(::hgcr_interfaces::msg::ModbusHoldingRegs::_address_type arg)
  {
    msg_.address = std::move(arg);
    return Init_ModbusHoldingRegs_size(msg_);
  }

private:
  ::hgcr_interfaces::msg::ModbusHoldingRegs msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::hgcr_interfaces::msg::ModbusHoldingRegs>()
{
  return hgcr_interfaces::msg::builder::Init_ModbusHoldingRegs_address();
}

}  // namespace hgcr_interfaces

#endif  // HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__BUILDER_HPP_
