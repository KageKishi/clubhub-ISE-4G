cmake_minimum_required(VERSION 3.28)
project(ClubHub VERSION 0.4.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)

# Reuse 1: GoogleTest (BSD-3-Clause), unit-test framework.
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
# MSVC: link GoogleTest with the same C runtime as our code
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

# Reuse 2: rapidcsv (BSD-3-Clause), header-only CSV reader.
FetchContent_Declare(
  rapidcsv
  GIT_REPOSITORY https://github.com/d99kris/rapidcsv.git
  GIT_TAG v8.84
  GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(googletest rapidcsv)

enable_testing()
include(GoogleTest)

# Smoke test: proves that the reused library is fetched, built and linked
add_executable(csv_smoke_test tests/csv_smoke_test.cpp)
target_link_libraries(csv_smoke_test PRIVATE rapidcsv GTest::gtest_main)

gtest_discover_tests(csv_smoke_test
  WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
)

# REQ-12 unit tests (V-model challenge)
add_executable(cancellation_rule_test tests/cancellation_rule_test.cpp)
target_include_directories(cancellation_rule_test PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(cancellation_rule_test PRIVATE GTest::gtest_main)

gtest_discover_tests(cancellation_rule_test)

# Later labs: add_library(clubhub_core ...) and add_executable(clubhub ...)
