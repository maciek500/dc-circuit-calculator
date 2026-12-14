cmake_minimum_required(VERSION 3.14)
project(dc-circuit-calculator)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_library(circuit_lib
    src/Rezystor.cpp
)
target_include_directories(circuit_lib PUBLIC include)

add_executable(dc-circuit-calculator src/main.cpp)
target_link_libraries(dc-circuit-calculator PRIVATE circuit_lib)

include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.14.0
    GIT_SHALLOW TRUE
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)


enable_testing()

add_executable(unit_tests
    tests/test_rezystor.cpp
)
target_link_libraries(unit_tests PRIVATE circuit_lib GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(unit_tests)