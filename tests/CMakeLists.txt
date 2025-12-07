cmake_minimum_required(VERSION 3.2)
project(Rectangle-test-exercise)

ADD_SUBDIRECTORY(googletest)

include_directories(${PROJECT_SOURCE_DIR}/../header)

ADD_EXECUTABLE(runAllTests
    ../src/rectangle.cpp
    test.cpp
)

TARGET_LINK_LIBRARIES(runAllTests gtest gtest_main)
TARGET_COMPILE_DEFINITIONS(runAllTests PRIVATE gtest_disable_pthreads=ON)