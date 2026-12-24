cmake_minimum_required(VERSION 3.20)
project(cast LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(core)
add_subdirectory(app)

add_executable(cast main.cpp)
target_link_libraries(cast PRIVATE cast::app)

include(CTest)
if(BUILD_TESTING)
    add_executable(cast_app_test tests/app_test.cpp)
    target_link_libraries(cast_app_test PRIVATE cast::app)
    add_test(NAME cast_app_test COMMAND cast_app_test)
endif()