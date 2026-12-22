add_library(EventLoop
        event_loop.cpp
        event_loop.h
)

target_include_directories(EventLoop PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(EventLoop PUBLIC
        CLI
)