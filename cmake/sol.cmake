include(FetchContent)

message(STATUS "Setting up sol")
FetchContent_Declare(sol
    GIT_REPOSITORY "https://github.com/ThePhD/sol2"
    GIT_TAG v3.3.0
    GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(sol)
#set_target_properties(sol PROPERTIES CXX_STANDARD 17) # sol2 requires at least C++17
