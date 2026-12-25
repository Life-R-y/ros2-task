// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_topic/msg/num.hpp"


#ifndef DEMO_TOPIC__MSG__DETAIL__NUM__STRUCT_HPP_
#define DEMO_TOPIC__MSG__DETAIL__NUM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_buffer/buffer.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__demo_topic__msg__Num __attribute__((deprecated))
#else
# define DEPRECATED__demo_topic__msg__Num __declspec(deprecated)
#endif

namespace demo_topic
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Num_
{
  using Type = Num_<ContainerAllocator>;

  explicit Num_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num1 = 0l;
      this->num2 = 0l;
    }
  }

  explicit Num_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num1 = 0l;
      this->num2 = 0l;
    }
  }

  // field types and members
  using _num1_type =
    int32_t;
  _num1_type num1;
  using _num2_type =
    int32_t;
  _num2_type num2;

  // setters for named parameter idiom
  Type & set__num1(
    const int32_t & _arg)
  {
    this->num1 = _arg;
    return *this;
  }
  Type & set__num2(
    const int32_t & _arg)
  {
    this->num2 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    demo_topic::msg::Num_<ContainerAllocator> *;
  using ConstRawPtr =
    const demo_topic::msg::Num_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<demo_topic::msg::Num_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<demo_topic::msg::Num_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      demo_topic::msg::Num_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<demo_topic::msg::Num_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      demo_topic::msg::Num_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<demo_topic::msg::Num_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<demo_topic::msg::Num_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<demo_topic::msg::Num_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__demo_topic__msg__Num
    std::shared_ptr<demo_topic::msg::Num_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__demo_topic__msg__Num
    std::shared_ptr<demo_topic::msg::Num_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Num_ & other) const
  {
    if (this->num1 != other.num1) {
      return false;
    }
    if (this->num2 != other.num2) {
      return false;
    }
    return true;
  }
  bool operator!=(const Num_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Num_

// alias to use template instance with default allocator
using Num =
  demo_topic::msg::Num_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace demo_topic

#endif  // DEMO_TOPIC__MSG__DETAIL__NUM__STRUCT_HPP_
