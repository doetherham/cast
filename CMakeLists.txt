cmake_minimum_required(VERSION 3.20)
project(cast LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(core)
add_subdirectory(app)

add_executable(code_mentor main.cpp)
target_link_libraries(code_mentor PRIVATE App EventLoop)

include(CTest)
if(BUILD_TESTING)
    add_executable(app_test tests/app_test.cpp)
    target_link_libraries(app_test PRIVATE App)
    add_test(NAME app_test COMMAND app_test)
endif()