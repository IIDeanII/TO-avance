# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\LibraTech_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\LibraTech_autogen.dir\\ParseCache.txt"
  "LibraTech_autogen"
  )
endif()
