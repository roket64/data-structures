cmake_minimum_required(VERSION 3.15.0)
project(data-structures VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

function(add_chapter chapter)
  set(target ${chapter}_solve)

  add_executable(${target} ${CMAKE_CURRENT_SOURCE_DIR}/solve.cpp)

  target_compile_options(${target} PRIVATE -Wall -Wextra -Wpedantic)
  target_include_directories(${target} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR} # "1.hpp"
    ${PROJECT_SOURCE_DIR} # "ch1/1.hpp"
  )

  set_target_properties(${target} PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/${chapter})
endfunction()

add_executable(main main.cpp)

add_subdirectory(ch1)
