add_library(Dispatcher dispatcher.cpp dispatcher.h)
target_include_directories(Dispatcher PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(Dispatcher PUBLIC DTO)