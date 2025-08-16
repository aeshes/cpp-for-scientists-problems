cmake_minimum_required(VERSION 3.16)

project(polynomial LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(GTest)

enable_testing()

add_executable(polynomial main.cpp
    polynomial.h)

target_link_libraries(
    polynomial
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(polynomial)
