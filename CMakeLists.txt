cmake_minimum_required(VERSION 3.16)
project(AuriTermCommandEngine VERSION 1.0.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
add_executable(auriterm-engine
  src/main.cpp src/command.cpp src/registry.cpp src/executor.cpp
  src/system_info.cpp src/cpp_commands.cpp src/python_commands.cpp
  src/java_commands.cpp src/csharp_commands.cpp src/git_commands.cpp
  src/build_commands.cpp src/debug_commands.cpp src/terminal_commands.cpp src/extended_commands.cpp)
target_include_directories(auriterm-engine PRIVATE include)
if(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
  target_compile_options(auriterm-engine PRIVATE -Wall -Wextra -Wpedantic)
endif()
install(TARGETS auriterm-engine RUNTIME DESTINATION bin)
