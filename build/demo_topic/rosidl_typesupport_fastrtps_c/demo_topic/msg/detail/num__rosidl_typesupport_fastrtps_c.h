// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice
#ifndef DEMO_TOPIC__MSG__DETAIL__NUM__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define DEMO_TOPIC__MSG__DETAIL__NUM__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "demo_topic/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "demo_topic/msg/detail/num__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
bool cdr_serialize_demo_topic__msg__Num(
  const demo_topic__msg__Num * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
bool cdr_deserialize_demo_topic__msg__Num(
  eprosima::fastcdr::Cdr &,
  demo_topic__msg__Num * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
size_t get_serialized_size_demo_topic__msg__Num(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
size_t max_serialized_size_demo_topic__msg__Num(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
bool cdr_serialize_key_demo_topic__msg__Num(
  const demo_topic__msg__Num * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
size_t get_serialized_size_key_demo_topic__msg__Num(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
size_t max_serialized_size_key_demo_topic__msg__Num(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
bool has_buffer_fields_demo_topic__msg__Num();

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_demo_topic
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, demo_topic, msg, Num)();

#ifdef __cplusplus
}
#endif

#endif  // DEMO_TOPIC__MSG__DETAIL__NUM__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
