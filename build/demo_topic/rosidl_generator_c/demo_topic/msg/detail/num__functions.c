// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from demo_topic:msg/Num.idl
// generated code does not contain a copyright notice
#include "demo_topic/msg/detail/num__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
demo_topic__msg__Num__init(demo_topic__msg__Num * msg)
{
  if (!msg) {
    return false;
  }
  // num1
  // num2
  return true;
}

void
demo_topic__msg__Num__fini(demo_topic__msg__Num * msg)
{
  if (!msg) {
    return;
  }
  // num1
  // num2
}

bool
demo_topic__msg__Num__are_equal(const demo_topic__msg__Num * lhs, const demo_topic__msg__Num * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // num1
  if (lhs->num1 != rhs->num1) {
    return false;
  }
  // num2
  if (lhs->num2 != rhs->num2) {
    return false;
  }
  return true;
}

bool
demo_topic__msg__Num__copy(
  const demo_topic__msg__Num * input,
  demo_topic__msg__Num * output)
{
  if (!input || !output) {
    return false;
  }
  // num1
  output->num1 = input->num1;
  // num2
  output->num2 = input->num2;
  return true;
}

demo_topic__msg__Num *
demo_topic__msg__Num__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_topic__msg__Num * msg = (demo_topic__msg__Num *)allocator.allocate(sizeof(demo_topic__msg__Num), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(demo_topic__msg__Num));
  bool success = demo_topic__msg__Num__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
demo_topic__msg__Num__destroy(demo_topic__msg__Num * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    demo_topic__msg__Num__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
demo_topic__msg__Num__Sequence__init(demo_topic__msg__Num__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_topic__msg__Num * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(demo_topic__msg__Num)) {
      return false;
    }
    data = (demo_topic__msg__Num *)allocator.zero_allocate(size, sizeof(demo_topic__msg__Num), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = demo_topic__msg__Num__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        demo_topic__msg__Num__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
demo_topic__msg__Num__Sequence__fini(demo_topic__msg__Num__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      demo_topic__msg__Num__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

demo_topic__msg__Num__Sequence *
demo_topic__msg__Num__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  demo_topic__msg__Num__Sequence * array = (demo_topic__msg__Num__Sequence *)allocator.allocate(sizeof(demo_topic__msg__Num__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = demo_topic__msg__Num__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
demo_topic__msg__Num__Sequence__destroy(demo_topic__msg__Num__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    demo_topic__msg__Num__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
demo_topic__msg__Num__Sequence__are_equal(const demo_topic__msg__Num__Sequence * lhs, const demo_topic__msg__Num__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!demo_topic__msg__Num__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
demo_topic__msg__Num__Sequence__copy(
  const demo_topic__msg__Num__Sequence * input,
  demo_topic__msg__Num__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(demo_topic__msg__Num)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(demo_topic__msg__Num);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    demo_topic__msg__Num * data =
      (demo_topic__msg__Num *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!demo_topic__msg__Num__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          demo_topic__msg__Num__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!demo_topic__msg__Num__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
