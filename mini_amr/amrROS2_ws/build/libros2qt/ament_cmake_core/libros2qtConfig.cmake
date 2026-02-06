# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_libros2qt_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED libros2qt_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(libros2qt_FOUND FALSE)
  elseif(NOT libros2qt_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(libros2qt_FOUND FALSE)
  endif()
  return()
endif()
set(_libros2qt_CONFIG_INCLUDED TRUE)

# output package information
if(NOT libros2qt_FIND_QUIETLY)
  message(STATUS "Found libros2qt: 0.0.0 (${libros2qt_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'libros2qt' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT libros2qt_DEPRECATED_QUIET)
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(libros2qt_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "ament_cmake_export_targets-extras.cmake")
foreach(_extra ${_extras})
  include("${libros2qt_DIR}/${_extra}")
endforeach()
