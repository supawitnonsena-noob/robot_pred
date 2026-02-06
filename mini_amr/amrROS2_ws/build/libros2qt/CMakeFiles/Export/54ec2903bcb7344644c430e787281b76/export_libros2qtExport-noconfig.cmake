#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "libros2qt::libros2qt" for configuration ""
set_property(TARGET libros2qt::libros2qt APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(libros2qt::libros2qt PROPERTIES
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/liblibros2qt.so"
  IMPORTED_SONAME_NOCONFIG "liblibros2qt.so"
  )

list(APPEND _cmake_import_check_targets libros2qt::libros2qt )
list(APPEND _cmake_import_check_files_for_libros2qt::libros2qt "${_IMPORT_PREFIX}/lib/liblibros2qt.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
