// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/msg/modbus_holding_regs.hpp"


#ifndef HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__TRAITS_HPP_
#define HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "hgcr_interfaces/msg/detail/modbus_holding_regs__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace hgcr_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const ModbusHoldingRegs & msg,
  std::ostream & out)
{
  out << "{";
  // member: address
  {
    out << "address: ";
    rosidl_generator_traits::value_to_yaml(msg.address, out);
    out << ", ";
  }

  // member: size
  {
    out << "size: ";
    rosidl_generator_traits::value_to_yaml(msg.size, out);
    out << ", ";
  }

  // member: data
  {
    if (msg.data.size() == 0) {
      out << "data: []";
    } else {
      out << "data: [";
      size_t pending_items = msg.data.size();
      for (auto item : msg.data) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const ModbusHoldingRegs & msg,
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

  // member: size
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "size: ";
    rosidl_generator_traits::value_to_yaml(msg.size, out);
    out << "\n";
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.data.size() == 0) {
      out << "data: []\n";
    } else {
      out << "data:\n";
      for (auto item : msg.data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ModbusHoldingRegs & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace hgcr_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use hgcr_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const hgcr_interfaces::msg::ModbusHoldingRegs & msg,
  std::ostream & out, size_t indentation = 0)
{
  hgcr_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use hgcr_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const hgcr_interfaces::msg::ModbusHoldingRegs & msg)
{
  return hgcr_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<hgcr_interfaces::msg::ModbusHoldingRegs>()
{
  return "hgcr_interfaces::msg::ModbusHoldingRegs";
}

template<>
inline const char * name<hgcr_interfaces::msg::ModbusHoldingRegs>()
{
  return "hgcr_interfaces/msg/ModbusHoldingRegs";
}

template<>
struct has_fixed_size<hgcr_interfaces::msg::ModbusHoldingRegs>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<hgcr_interfaces::msg::ModbusHoldingRegs>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<hgcr_interfaces::msg::ModbusHoldingRegs>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__TRAITS_HPP_
