include(FetchContent)

message(STATUS "Setting up Lua")

FetchContent_Declare(lua
    GIT_REPOSITORY https://github.com/lua/lua.git
    GIT_TAG v5.4.8
    GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(lua)

# Get Lua's individual source files.
file(GLOB LUA_SOURCES
    "${lua_SOURCE_DIR}/*.c"
)

# These contain their own main() / bundled implementation.
list(REMOVE_ITEM LUA_SOURCES
    "${lua_SOURCE_DIR}/lua.c"
    "${lua_SOURCE_DIR}/luac.c"
    "${lua_SOURCE_DIR}/onelua.c"
)

# Build Lua as a static library.
add_library(lua STATIC ${LUA_SOURCES})

# This makes <lua.h>, <lauxlib.h>, etc. available
# to anything that links against lua.
target_include_directories(lua PUBLIC
    "${lua_SOURCE_DIR}"
)

if (MSVC)
    target_compile_options(lua PRIVATE /W0)
endif()

message(STATUS "Lua source: ${lua_SOURCE_DIR}")