// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from hgcr_interfaces:msg/ModbusHoldingRegs.idl
// generated code does not contain a copyright notice
#include "hgcr_interfaces/msg/detail/modbus_holding_regs__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `data`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
hgcr_interfaces__msg__ModbusHoldingRegs__init(hgcr_interfaces__msg__ModbusHoldingRegs * msg)
{
  if (!msg) {
    return false;
  }
  // address
  msg->address = 0;
  // size
  msg->size = 0;
  // data
  {
    bool success = rosidl_runtime_c__uint16__Sequence__init(&msg->data, 1);
    if (!success) {
      goto abort_init_0;
    }
  }
  msg->data.data[0] = 0;
  return true;
abort_init_0:
  return false;
}

void
hgcr_interfaces__msg__ModbusHoldingRegs__fini(hgcr_interfaces__msg__ModbusHoldingRegs * msg)
{
  if (!msg) {
    return;
  }
  // address
  // size
  // data
  rosidl_runtime_c__uint16__Sequence__fini(&msg->data);
}

bool
hgcr_interfaces__msg__ModbusHoldingRegs__are_equal(const hgcr_interfaces__msg__ModbusHoldingRegs * lhs, const hgcr_interfaces__msg__ModbusHoldingRegs * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // address
  if (lhs->address != rhs->address) {
    return false;
  }
  // size
  if (lhs->size != rhs->size) {
    return false;
  }
  // data
  if (!rosidl_runtime_c__uint16__Sequence__are_equal(
      &(lhs->data), &(rhs->data)))
  {
    return false;
  }
  return true;
}

bool
hgcr_interfaces__msg__ModbusHoldingRegs__copy(
  const hgcr_interfaces__msg__ModbusHoldingRegs * input,
  hgcr_interfaces__msg__ModbusHoldingRegs * output)
{
  if (!input || !output) {
    return false;
  }
  // address
  output->address = input->address;
  // size
  output->size = input->size;
  // data
  if (!rosidl_runtime_c__uint16__Sequence__copy(
      &(input->data), &(output->data)))
  {
    return false;
  }
  return true;
}

hgcr_interfaces__msg__ModbusHoldingRegs *
hgcr_interfaces__msg__ModbusHoldingRegs__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__msg__ModbusHoldingRegs * msg = (hgcr_interfaces__msg__ModbusHoldingRegs *)allocator.allocate(sizeof(hgcr_interfaces__msg__ModbusHoldingRegs), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(hgcr_interfaces__msg__ModbusHoldingRegs));
  bool success = hgcr_interfaces__msg__ModbusHoldingRegs__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
hgcr_interfaces__msg__ModbusHoldingRegs__destroy(hgcr_interfaces__msg__ModbusHoldingRegs * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    hgcr_interfaces__msg__ModbusHoldingRegs__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__init(hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__msg__ModbusHoldingRegs * data = NULL;

  if (size) {
    data = (hgcr_interfaces__msg__ModbusHoldingRegs *)allocator.zero_allocate(size, sizeof(hgcr_interfaces__msg__ModbusHoldingRegs), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = hgcr_interfaces__msg__ModbusHoldingRegs__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        hgcr_interfaces__msg__ModbusHoldingRegs__fini(&data[i - 1]);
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
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__fini(hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * array)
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
      hgcr_interfaces__msg__ModbusHoldingRegs__fini(&array->data[i]);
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

hgcr_interfaces__msg__ModbusHoldingRegs__Sequence *
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * array = (hgcr_interfaces__msg__ModbusHoldingRegs__Sequence *)allocator.allocate(sizeof(hgcr_interfaces__msg__ModbusHoldingRegs__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__destroy(hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__are_equal(const hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * lhs, const hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!hgcr_interfaces__msg__ModbusHoldingRegs__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
hgcr_interfaces__msg__ModbusHoldingRegs__Sequence__copy(
  const hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * input,
  hgcr_interfaces__msg__ModbusHoldingRegs__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(hgcr_interfaces__msg__ModbusHoldingRegs);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    hgcr_interfaces__msg__ModbusHoldingRegs * data =
      (hgcr_interfaces__msg__ModbusHoldingRegs *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!hgcr_interfaces__msg__ModbusHoldingRegs__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          hgcr_interfaces__msg__ModbusHoldingRegs__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!hgcr_interfaces__msg__ModbusHoldingRegs__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
