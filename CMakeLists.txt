cmake_minimum_required(VERSION 3.10)

project(Shift_and_Win)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

if(MSVC)
    set(CMAKE_C_FLAGS_RELEASE "/MT")
    set(CMAKE_CXX_FLAGS_RELEASE "/MT")
    set(CMAKE_C_FLAGS_DEBUG "/MTd")
    set(CMAKE_CXX_FLAGS_DEBUG "/MTd")
endif()

include_directories(headers)

add_executable(Shift_and_Win main.cpp ui.cpp ui_logic.cpp options.cpp utility_functions.cpp file_management.cpp)

if(WIN32)
    target_link_libraries(Shift_and_Win PRIVATE user32)
endif()