// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "hgcr_interfaces/msg/modbus_holding_regs.hpp"


#ifndef HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__STRUCT_HPP_
#define HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__hgcr_interfaces__msg__ModbusHoldingRegs __attribute__((deprecated))
#else
# define DEPRECATED__hgcr_interfaces__msg__ModbusHoldingRegs __declspec(deprecated)
#endif

namespace hgcr_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ModbusHoldingRegs_
{
  using Type = ModbusHoldingRegs_<ContainerAllocator>;

  explicit ModbusHoldingRegs_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->address = 0;
      this->size = 0;
      this->data.resize(1);
      this->data = {0};
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->address = 0;
      this->size = 0;
    }
  }

  explicit ModbusHoldingRegs_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->address = 0;
      this->size = 0;
      this->data.resize(1);
      this->data = {0};
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->address = 0;
      this->size = 0;
    }
  }

  // field types and members
  using _address_type =
    uint8_t;
  _address_type address;
  using _size_type =
    uint16_t;
  _size_type size;
  using _data_type =
    std::vector<uint16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint16_t>>;
  _data_type data;

  // setters for named parameter idiom
  Type & set__address(
    const uint8_t & _arg)
  {
    this->address = _arg;
    return *this;
  }
  Type & set__size(
    const uint16_t & _arg)
  {
    this->size = _arg;
    return *this;
  }
  Type & set__data(
    const std::vector<uint16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint16_t>> & _arg)
  {
    this->data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator> *;
  using ConstRawPtr =
    const hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__hgcr_interfaces__msg__ModbusHoldingRegs
    std::shared_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__hgcr_interfaces__msg__ModbusHoldingRegs
    std::shared_ptr<hgcr_interfaces::msg::ModbusHoldingRegs_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ModbusHoldingRegs_ & other) const
  {
    if (this->address != other.address) {
      return false;
    }
    if (this->size != other.size) {
      return false;
    }
    if (this->data != other.data) {
      return false;
    }
    return true;
  }
  bool operator!=(const ModbusHoldingRegs_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ModbusHoldingRegs_

// alias to use template instance with default allocator
using ModbusHoldingRegs =
  hgcr_interfaces::msg::ModbusHoldingRegs_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace hgcr_interfaces

#endif  // HGCR_INTERFACES__MSG__DETAIL__MODBUS_HOLDING_REGS__STRUCT_HPP_
