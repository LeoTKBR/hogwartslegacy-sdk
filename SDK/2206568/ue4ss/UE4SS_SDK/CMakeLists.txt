cmake_minimum_required(VERSION 3.18)

set(TARGET UE4SS_SDK)
project(${TARGET})

add_library(${TARGET} INTERFACE)
target_include_directories(${TARGET} INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src)
