// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_topic/msg/num.hpp"


#ifndef DEMO_TOPIC__MSG__DETAIL__NUM__BUILDER_HPP_
#define DEMO_TOPIC__MSG__DETAIL__NUM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "demo_topic/msg/detail/num__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace demo_topic
{

namespace msg
{

namespace builder
{

class Init_Num_num2
{
public:
  explicit Init_Num_num2(::demo_topic::msg::Num & msg)
  : msg_(msg)
  {}
  ::demo_topic::msg::Num num2(::demo_topic::msg::Num::_num2_type arg)
  {
    msg_.num2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_topic::msg::Num msg_;
};

class Init_Num_num1
{
public:
  Init_Num_num1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Num_num2 num1(::demo_topic::msg::Num::_num1_type arg)
  {
    msg_.num1 = std::move(arg);
    return Init_Num_num2(msg_);
  }

private:
  ::demo_topic::msg::Num msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_topic::msg::Num>()
{
  return demo_topic::msg::builder::Init_Num_num1();
}

}  // namespace demo_topic

#endif  // DEMO_TOPIC__MSG__DETAIL__NUM__BUILDER_HPP_
