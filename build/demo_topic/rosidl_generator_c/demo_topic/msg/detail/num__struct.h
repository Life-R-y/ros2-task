// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_topic/msg/num.h"


#ifndef DEMO_TOPIC__MSG__DETAIL__NUM__STRUCT_H_
#define DEMO_TOPIC__MSG__DETAIL__NUM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Num in the package demo_topic.
typedef struct demo_topic__msg__Num
{
  int32_t num1;
  int32_t num2;
} demo_topic__msg__Num;

// Struct for a sequence of demo_topic__msg__Num.
typedef struct demo_topic__msg__Num__Sequence
{
  demo_topic__msg__Num * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} demo_topic__msg__Num__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DEMO_TOPIC__MSG__DETAIL__NUM__STRUCT_H_
