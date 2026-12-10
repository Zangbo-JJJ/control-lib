cmake_minimum_required(VERSION 3.10)
project(ControlLib)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

add_library(pid_lib src/pid.cpp)
add_library(twoSum_lib src/twoSum.cpp)


add_executable(test_twoSum src/test_twoSum.cpp)
add_executable(test_smart_ptr src/test_smart_ptr.cpp)

target_link_libraries(test_twoSum twoSum_lib)

