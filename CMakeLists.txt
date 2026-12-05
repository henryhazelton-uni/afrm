cmake_minimum_required(VERSION 3.10.0)
project(arfm VERSION 0.1.0 LANGUAGES C CXX)

add_executable(arfm
    src/main.cpp
    src/processing.cpp)

target_include_directories(arfm PRIVATE include)

option(BUILD_TESTING "Build the GoogleTest unit tests" ON)
include(CTest)

if(BUILD_TESTING)
    find_package(GTest REQUIRED)
    add_executable(arfm_tests
        tests/processing_test.cpp
        src/processing.cpp)
    target_include_directories(arfm_tests PRIVATE include)
    target_compile_features(arfm_tests PRIVATE cxx_std_17)
    target_link_libraries(arfm_tests PRIVATE GTest::Main)

    include(GoogleTest)
    gtest_discover_tests(arfm_tests)
endif()
