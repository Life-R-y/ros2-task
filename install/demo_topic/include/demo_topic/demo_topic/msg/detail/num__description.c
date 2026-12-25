// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice

#include "demo_topic/msg/detail/num__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_demo_topic
const rosidl_type_hash_t *
demo_topic__msg__Num__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x35, 0x32, 0x4e, 0x32, 0x95, 0x95, 0x8e, 0x2c,
      0x5d, 0x2c, 0xa8, 0xfa, 0x88, 0xe7, 0xe7, 0xb1,
      0xd5, 0xc5, 0x39, 0x42, 0x9b, 0x5c, 0x72, 0xf7,
      0x9d, 0xd1, 0xf6, 0x58, 0x2b, 0xd6, 0x6a, 0x85,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char demo_topic__msg__Num__TYPE_NAME[] = "demo_topic/msg/Num";

// Define type names, field names, and default values
static char demo_topic__msg__Num__FIELD_NAME__num1[] = "num1";
static char demo_topic__msg__Num__FIELD_NAME__num2[] = "num2";

static rosidl_runtime_c__type_description__Field demo_topic__msg__Num__FIELDS[] = {
  {
    {demo_topic__msg__Num__FIELD_NAME__num1, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {demo_topic__msg__Num__FIELD_NAME__num2, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
demo_topic__msg__Num__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {demo_topic__msg__Num__TYPE_NAME, 18, 18},
      {demo_topic__msg__Num__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32 num1\n"
  "int32 num2";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
demo_topic__msg__Num__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {demo_topic__msg__Num__TYPE_NAME, 18, 18},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 21, 21},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
demo_topic__msg__Num__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *demo_topic__msg__Num__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
