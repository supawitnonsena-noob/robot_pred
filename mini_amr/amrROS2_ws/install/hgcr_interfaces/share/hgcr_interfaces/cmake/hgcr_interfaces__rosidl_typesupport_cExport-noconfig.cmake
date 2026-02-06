#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "hgcr_interfaces::hgcr_interfaces__rosidl_typesupport_c" for configuration ""
set_property(TARGET hgcr_interfaces::hgcr_interfaces__rosidl_typesupport_c APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(hgcr_interfaces::hgcr_interfaces__rosidl_typesupport_c PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_NOCONFIG "rosidl_runtime_c::rosidl_runtime_c;rosidl_typesupport_c::rosidl_typesupport_c"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libhgcr_interfaces__rosidl_typesupport_c.so"
  IMPORTED_SONAME_NOCONFIG "libhgcr_interfaces__rosidl_typesupport_c.so"
  )

list(APPEND _cmake_import_check_targets hgcr_interfaces::hgcr_interfaces__rosidl_typesupport_c )
list(APPEND _cmake_import_check_files_for_hgcr_interfaces::hgcr_interfaces__rosidl_typesupport_c "${_IMPORT_PREFIX}/lib/libhgcr_interfaces__rosidl_typesupport_c.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
