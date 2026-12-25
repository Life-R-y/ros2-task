// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "demo_topic/msg/detail/num__rosidl_typesupport_introspection_c.h"
#include "demo_topic/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "demo_topic/msg/detail/num__functions.h"
#include "demo_topic/msg/detail/num__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  demo_topic__msg__Num__init(message_memory);
}

void demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_fini_function(void * message_memory)
{
  demo_topic__msg__Num__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_member_array[2] = {
  {
    "num1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_topic__msg__Num, num1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  },
  {
    "num2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(demo_topic__msg__Num, num2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL,  // resize(index) function pointer
    false  // is_rosidl_buffer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_members = {
  "demo_topic__msg",  // message namespace
  "Num",  // message name
  2,  // number of fields
  sizeof(demo_topic__msg__Num),
  false,  // has_any_key_member_
  demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_member_array,  // message members
  demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_init_function,  // function to initialize message memory (memory has to be allocated)
  demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_type_support_handle = {
  0,
  &demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_members,
  get_message_typesupport_handle_function,
  &demo_topic__msg__Num__get_type_hash,
  &demo_topic__msg__Num__get_type_description,
  &demo_topic__msg__Num__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_demo_topic
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, demo_topic, msg, Num)() {
  if (!demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_type_support_handle.typesupport_identifier) {
    demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &demo_topic__msg__Num__rosidl_typesupport_introspection_c__Num_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
