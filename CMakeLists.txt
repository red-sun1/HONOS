cmake_minimum_required(VERSION 3.25)

project(HONOS CXX ASM_MASM)

# Stuff to make it build quicker
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_program(SCCACHE sccache)
if(SCCACHE)
    set(CMAKE_CXX_COMPILER_LAUNCHER sccache)
endif()

set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<$<CONFIG:Debug>:EditAndContinue>")
set(CMAKE_POLICY_DEFAULT_CMP0141 NEW)

if(MSVC)
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} /use-ld:lld")
    set(CMAKE_SHARED_LINKER_FLAGS "${CMAKE_SHARED_LINKER_FLAGS} /use-ld:lld")
endif()
# if i want to make developer only build crap later on can use #ifdef dev
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE "dev" CACHE STRING "Build type" FORCE)
endif()
set(CMAKE_BUILD_TYPE_FLAGS_dev "-O2 -Z7 -DNDEBUG")

set(SRC_DIR "${PROJECT_SOURCE_DIR}/src")

message("\nFetching modules")

include(cmake/json.cmake)
include(cmake/cpr.cmake)
include(cmake/imgui.cmake)
include(cmake/minhook.cmake)
include(cmake/g3log.cmake)
include(cmake/sdl3.cmake)
include(cmake/lua.cmake)
include(cmake/sol.cmake)

message(STATUS HONOS)
#this could probably be changed to speed stuff up but its easier just leaving it here
file(GLOB_RECURSE SRC_MAIN
    "${SRC_DIR}/*.hpp"
    "${SRC_DIR}/*.h"
    "${SRC_DIR}/*.cpp"
    "${SRC_DIR}/*.cc"
    "${SRC_DIR}/*.cxx"
    "${SRC_DIR}/*.asm"
)

add_library(HONOS MODULE "${SRC_MAIN}")

# ── Unity build: batches TUs to reduce header re-parsing ──────────
# Great for clean/CI builds; can slow incremental (one file → whole batch).
# Toggle: cmake -B build -DCMAKE_UNITY_BUILD=OFF
#option(CMAKE_UNITY_BUILD "Enable unity build" ON)
#set_target_properties(HONOS PROPERTIES
#    UNITY_BUILD ${CMAKE_UNITY_BUILD}
#    UNITY_BUILD_BATCH_SIZE 16
#)

set_property(GLOBAL PROPERTY USE_FOLDERS ON)

set_target_properties(HONOS PROPERTIES
    CXX_STANDARD 23
    CXX_STANDARD_REQUIRED ON
)

source_group(TREE ${SRC_DIR} PREFIX "src" FILES ${SRC_MAIN})

target_include_directories(HONOS PRIVATE
    "${SRC_DIR}"
    "${json_SOURCE_DIR}/single_include"
    "${minhook_SOURCE_DIR}/src/hde"
    "${imgui_SOURCE_DIR}"
    "${sol_SOURCE_DIR}/include"
)

target_precompile_headers(HONOS PRIVATE "${SRC_DIR}/common.hpp")

target_link_libraries(HONOS PRIVATE
    d3d11
    imgui
    minhook
    SDL3::SDL3
    g3log
    cpr
    d3dcompiler
    nlohmann_json::nlohmann_json
    dwmapi
    winmm
    psapi
    lua
)

target_compile_definitions(HONOS PRIVATE
    "_CRT_SECURE_NO_WARNINGS"
    "NOMINMAX"
    "WIN32_LEAN_AND_MEAN"
    "_WIN32_WINNT=0x0A00"  # ← was 0x0600 (Vista); 0x0A00 = Windows 10/11
)   