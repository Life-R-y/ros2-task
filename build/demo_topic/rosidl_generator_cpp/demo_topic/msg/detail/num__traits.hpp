// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_topic/msg/num.hpp"


#ifndef DEMO_TOPIC__MSG__DETAIL__NUM__TRAITS_HPP_
#define DEMO_TOPIC__MSG__DETAIL__NUM__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "demo_topic/msg/detail/num__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace demo_topic
{

namespace msg
{

inline void to_flow_style_yaml(
  const Num & msg,
  std::ostream & out)
{
  out << "{";
  // member: num1
  {
    out << "num1: ";
    rosidl_generator_traits::value_to_yaml(msg.num1, out);
    out << ", ";
  }

  // member: num2
  {
    out << "num2: ";
    rosidl_generator_traits::value_to_yaml(msg.num2, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Num & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: num1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num1: ";
    rosidl_generator_traits::value_to_yaml(msg.num1, out);
    out << "\n";
  }

  // member: num2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num2: ";
    rosidl_generator_traits::value_to_yaml(msg.num2, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Num & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, demo_topic::msg::Num>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).num1,
    std::forward<T>(msg).num2);
}

}  // namespace msg

}  // namespace demo_topic

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<demo_topic::msg::Num>()
{
  return "demo_topic::msg::Num";
}

template<>
constexpr const char * name<demo_topic::msg::Num>()
{
  return "demo_topic/msg/Num";
}

template<>
struct has_fixed_size<demo_topic::msg::Num>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<demo_topic::msg::Num>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<demo_topic::msg::Num>
  : std::true_type {};

template<>
struct MessageTraits<demo_topic::msg::Num>
{
  static constexpr std::size_t member_count = 2;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "num1",
    "num2",
  };
};

}  // namespace rosidl_generator_traits

#endif  // DEMO_TOPIC__MSG__DETAIL__NUM__TRAITS_HPP_
