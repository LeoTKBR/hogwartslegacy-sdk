cmake_minimum_required(VERSION 3.22)
project(TKSDKNativeWorkspace LANGUAGES CXX)
if(NOT WIN32 OR NOT MSVC OR NOT CMAKE_SIZEOF_VOID_P EQUAL 8)
  message(FATAL_ERROR "Windows x64 MSVC is required")
endif()
set(UE4SS_SOURCE "" CACHE PATH "Clean pinned RE-UE4SS checkout")
find_package(Git REQUIRED)
if(NOT EXISTS "${UE4SS_SOURCE}/UE4SS/include/Mod/CppUserModBase.hpp")
  message(FATAL_ERROR "Set UE4SS_SOURCE to matching source checkout")
endif()
execute_process(COMMAND "${GIT_EXECUTABLE}" -C "${UE4SS_SOURCE}" rev-parse HEAD
  RESULT_VARIABLE git_result OUTPUT_VARIABLE revision OUTPUT_STRIP_TRAILING_WHITESPACE)
if(NOT git_result EQUAL 0 OR NOT revision STREQUAL "30afe5fff94a94c2313e220b2002059a080da9a0")
  message(FATAL_ERROR "Expected UE4SS 30afe5fff94a94c2313e220b2002059a080da9a0; got ${revision}")
endif()
add_subdirectory("${UE4SS_SOURCE}" ue4ss)
if(NOT TARGET UE4SS)
  message(FATAL_ERROR "Upstream UE4SS target missing")
endif()
set(NATIVE_VALIDATOR "${CMAKE_CURRENT_LIST_DIR}/../../../native_validator")
set(SDK_ROOT "${CMAKE_CURRENT_LIST_DIR}/../../../../SDK/2206568/ue4ss/UE4SS_SDK/src")
# Candidate overlay, generated outside SDK/ from pinned immutable headers.
find_package(Python3 3.10 REQUIRED COMPONENTS Interpreter)
set(TKSDK_LAYOUT_OVERLAY "${CMAKE_BINARY_DIR}/sdk-layout-overlay")
set(OVERLAY_GENERATOR "${NATIVE_VALIDATOR}/create_layout_overlay.py")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
  "${OVERLAY_GENERATOR}"
  "${SDK_ROOT}/UE4SS_SDK/Script/CoreUObject/Object.hpp"
  "${SDK_ROOT}/UE4SS_SDK/Script/Engine/ActorComponent.hpp"
  "${SDK_ROOT}/UE4SS_SDK/Script/Engine/Actor.hpp")
execute_process(COMMAND "${Python3_EXECUTABLE}" "${OVERLAY_GENERATOR}"
  "${SDK_ROOT}" "${TKSDK_LAYOUT_OVERLAY}"
  RESULT_VARIABLE overlay_result OUTPUT_VARIABLE overlay_report)
if(NOT overlay_result EQUAL 0)
  message(FATAL_ERROR "SDK layout overlay generation failed: ${overlay_result}")
endif()
message(STATUS "SDK candidate layout overlay: ${overlay_report}")
add_library(tk_sdk_probe_objects OBJECT "${NATIVE_VALIDATOR}/probe.cpp")
target_include_directories(tk_sdk_probe_objects BEFORE PRIVATE "${TKSDK_LAYOUT_OVERLAY}" "${SDK_ROOT}")
target_compile_features(tk_sdk_probe_objects PRIVATE cxx_std_23)
target_compile_definitions(tk_sdk_probe_objects PRIVATE RC_UE4SS_SDK_BUILD_STATIC)
target_link_libraries(tk_sdk_probe_objects PRIVATE UE4SS)
add_library(tk_sdk_probe STATIC $<TARGET_OBJECTS:tk_sdk_probe_objects>)
set_target_properties(tk_sdk_probe PROPERTIES LINKER_LANGUAGE CXX)
add_executable(tk_sdk_native_report "${NATIVE_VALIDATOR}/report.cpp")
target_compile_features(tk_sdk_native_report PRIVATE cxx_std_23)
target_link_libraries(tk_sdk_native_report PRIVATE tk_sdk_probe)
# Separate observation-only target. Never linked into strict probe or host.
add_library(tk_sdk_layout_diagnostic OBJECT "${NATIVE_VALIDATOR}/probe.cpp")
# A normal COFF object, not an LTCG intermediate. No diagnostic executable/link.
set_property(TARGET tk_sdk_layout_diagnostic PROPERTY INTERPROCEDURAL_OPTIMIZATION FALSE)
target_compile_options(tk_sdk_layout_diagnostic PRIVATE /GL-)
target_include_directories(tk_sdk_layout_diagnostic BEFORE PRIVATE "${TKSDK_LAYOUT_OVERLAY}" "${SDK_ROOT}")
target_compile_features(tk_sdk_layout_diagnostic PRIVATE cxx_std_23)
target_compile_definitions(tk_sdk_layout_diagnostic PRIVATE RC_UE4SS_SDK_BUILD_STATIC TKSDK_LAYOUT_DIAGNOSTIC)
target_link_libraries(tk_sdk_layout_diagnostic PRIVATE UE4SS)
add_subdirectory(".." tk_host)
file(GENERATE OUTPUT "${CMAKE_BINARY_DIR}/tk-paths-$<CONFIG>.txt"
  CONTENT "$<TARGET_FILE:tk_sdk_probe>\n$<TARGET_FILE:tk_sdk_native_report>\n$<TARGET_FILE:TKSDKNative>\n$<TARGET_OBJECTS:tk_sdk_layout_diagnostic>\n")
