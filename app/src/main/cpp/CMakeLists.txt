# Sets the minimum version of CMake required to build your native library.
cmake_minimum_required(VERSION 3.22.1)

# Declares and names the project.
project("mynkdapplication")

# Creates and names a library, sets it as a shared library,
# and provides the relative paths to its source code.
add_library(
    native-lib
    SHARED
    native-lib.cpp
)

# Finds the Android log library and links it.
find_library(
    log-lib
    log
)

# Links your native library against the log library.
target_link_libraries(
    native-lib
    ${log-lib}
)