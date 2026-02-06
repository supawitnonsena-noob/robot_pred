// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from hgcr_interfaces:srv/SetHoldingRegs.idl
// generated code does not contain a copyright notice
#include "hgcr_interfaces/srv/detail/set_holding_regs__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
hgcr_interfaces__srv__SetHoldingRegs_Request__init(hgcr_interfaces__srv__SetHoldingRegs_Request * msg)
{
  if (!msg) {
    return false;
  }
  // address
  // value
  return true;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Request__fini(hgcr_interfaces__srv__SetHoldingRegs_Request * msg)
{
  if (!msg) {
    return;
  }
  // address
  // value
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Request__are_equal(const hgcr_interfaces__srv__SetHoldingRegs_Request * lhs, const hgcr_interfaces__srv__SetHoldingRegs_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // address
  if (lhs->address != rhs->address) {
    return false;
  }
  // value
  if (lhs->value != rhs->value) {
    return false;
  }
  return true;
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Request__copy(
  const hgcr_interfaces__srv__SetHoldingRegs_Request * input,
  hgcr_interfaces__srv__SetHoldingRegs_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // address
  output->address = input->address;
  // value
  output->value = input->value;
  return true;
}

hgcr_interfaces__srv__SetHoldingRegs_Request *
hgcr_interfaces__srv__SetHoldingRegs_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Request * msg = (hgcr_interfaces__srv__SetHoldingRegs_Request *)allocator.allocate(sizeof(hgcr_interfaces__srv__SetHoldingRegs_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(hgcr_interfaces__srv__SetHoldingRegs_Request));
  bool success = hgcr_interfaces__srv__SetHoldingRegs_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Request__destroy(hgcr_interfaces__srv__SetHoldingRegs_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    hgcr_interfaces__srv__SetHoldingRegs_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__init(hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Request * data = NULL;

  if (size) {
    data = (hgcr_interfaces__srv__SetHoldingRegs_Request *)allocator.zero_allocate(size, sizeof(hgcr_interfaces__srv__SetHoldingRegs_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = hgcr_interfaces__srv__SetHoldingRegs_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        hgcr_interfaces__srv__SetHoldingRegs_Request__fini(&data[i - 1]);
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
hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__fini(hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * array)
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
      hgcr_interfaces__srv__SetHoldingRegs_Request__fini(&array->data[i]);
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

hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence *
hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * array = (hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence *)allocator.allocate(sizeof(hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__destroy(hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__are_equal(const hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * lhs, const hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!hgcr_interfaces__srv__SetHoldingRegs_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__copy(
  const hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * input,
  hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(hgcr_interfaces__srv__SetHoldingRegs_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    hgcr_interfaces__srv__SetHoldingRegs_Request * data =
      (hgcr_interfaces__srv__SetHoldingRegs_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!hgcr_interfaces__srv__SetHoldingRegs_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          hgcr_interfaces__srv__SetHoldingRegs_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!hgcr_interfaces__srv__SetHoldingRegs_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
#include "rosidl_runtime_c/string_functions.h"

bool
hgcr_interfaces__srv__SetHoldingRegs_Response__init(hgcr_interfaces__srv__SetHoldingRegs_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__init(&msg->result)) {
    hgcr_interfaces__srv__SetHoldingRegs_Response__fini(msg);
    return false;
  }
  return true;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Response__fini(hgcr_interfaces__srv__SetHoldingRegs_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
  rosidl_runtime_c__String__fini(&msg->result);
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Response__are_equal(const hgcr_interfaces__srv__SetHoldingRegs_Response * lhs, const hgcr_interfaces__srv__SetHoldingRegs_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Response__copy(
  const hgcr_interfaces__srv__SetHoldingRegs_Response * input,
  hgcr_interfaces__srv__SetHoldingRegs_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

hgcr_interfaces__srv__SetHoldingRegs_Response *
hgcr_interfaces__srv__SetHoldingRegs_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Response * msg = (hgcr_interfaces__srv__SetHoldingRegs_Response *)allocator.allocate(sizeof(hgcr_interfaces__srv__SetHoldingRegs_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(hgcr_interfaces__srv__SetHoldingRegs_Response));
  bool success = hgcr_interfaces__srv__SetHoldingRegs_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Response__destroy(hgcr_interfaces__srv__SetHoldingRegs_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    hgcr_interfaces__srv__SetHoldingRegs_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__init(hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Response * data = NULL;

  if (size) {
    data = (hgcr_interfaces__srv__SetHoldingRegs_Response *)allocator.zero_allocate(size, sizeof(hgcr_interfaces__srv__SetHoldingRegs_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = hgcr_interfaces__srv__SetHoldingRegs_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        hgcr_interfaces__srv__SetHoldingRegs_Response__fini(&data[i - 1]);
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
hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__fini(hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * array)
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
      hgcr_interfaces__srv__SetHoldingRegs_Response__fini(&array->data[i]);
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

hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence *
hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * array = (hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence *)allocator.allocate(sizeof(hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__destroy(hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__are_equal(const hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * lhs, const hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!hgcr_interfaces__srv__SetHoldingRegs_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__copy(
  const hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * input,
  hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(hgcr_interfaces__srv__SetHoldingRegs_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    hgcr_interfaces__srv__SetHoldingRegs_Response * data =
      (hgcr_interfaces__srv__SetHoldingRegs_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!hgcr_interfaces__srv__SetHoldingRegs_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          hgcr_interfaces__srv__SetHoldingRegs_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!hgcr_interfaces__srv__SetHoldingRegs_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "hgcr_interfaces/srv/detail/set_holding_regs__functions.h"

bool
hgcr_interfaces__srv__SetHoldingRegs_Event__init(hgcr_interfaces__srv__SetHoldingRegs_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    hgcr_interfaces__srv__SetHoldingRegs_Event__fini(msg);
    return false;
  }
  // request
  if (!hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__init(&msg->request, 0)) {
    hgcr_interfaces__srv__SetHoldingRegs_Event__fini(msg);
    return false;
  }
  // response
  if (!hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__init(&msg->response, 0)) {
    hgcr_interfaces__srv__SetHoldingRegs_Event__fini(msg);
    return false;
  }
  return true;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Event__fini(hgcr_interfaces__srv__SetHoldingRegs_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__fini(&msg->request);
  // response
  hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__fini(&msg->response);
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Event__are_equal(const hgcr_interfaces__srv__SetHoldingRegs_Event * lhs, const hgcr_interfaces__srv__SetHoldingRegs_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Event__copy(
  const hgcr_interfaces__srv__SetHoldingRegs_Event * input,
  hgcr_interfaces__srv__SetHoldingRegs_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!hgcr_interfaces__srv__SetHoldingRegs_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!hgcr_interfaces__srv__SetHoldingRegs_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

hgcr_interfaces__srv__SetHoldingRegs_Event *
hgcr_interfaces__srv__SetHoldingRegs_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Event * msg = (hgcr_interfaces__srv__SetHoldingRegs_Event *)allocator.allocate(sizeof(hgcr_interfaces__srv__SetHoldingRegs_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(hgcr_interfaces__srv__SetHoldingRegs_Event));
  bool success = hgcr_interfaces__srv__SetHoldingRegs_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Event__destroy(hgcr_interfaces__srv__SetHoldingRegs_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    hgcr_interfaces__srv__SetHoldingRegs_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__init(hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Event * data = NULL;

  if (size) {
    data = (hgcr_interfaces__srv__SetHoldingRegs_Event *)allocator.zero_allocate(size, sizeof(hgcr_interfaces__srv__SetHoldingRegs_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = hgcr_interfaces__srv__SetHoldingRegs_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        hgcr_interfaces__srv__SetHoldingRegs_Event__fini(&data[i - 1]);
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
hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__fini(hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * array)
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
      hgcr_interfaces__srv__SetHoldingRegs_Event__fini(&array->data[i]);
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

hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence *
hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * array = (hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence *)allocator.allocate(sizeof(hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__destroy(hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__are_equal(const hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * lhs, const hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!hgcr_interfaces__srv__SetHoldingRegs_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence__copy(
  const hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * input,
  hgcr_interfaces__srv__SetHoldingRegs_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(hgcr_interfaces__srv__SetHoldingRegs_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    hgcr_interfaces__srv__SetHoldingRegs_Event * data =
      (hgcr_interfaces__srv__SetHoldingRegs_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!hgcr_interfaces__srv__SetHoldingRegs_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          hgcr_interfaces__srv__SetHoldingRegs_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!hgcr_interfaces__srv__SetHoldingRegs_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
