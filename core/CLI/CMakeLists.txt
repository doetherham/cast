add_library(CLI
        cli.cpp
        cli.h
)

target_include_directories(CLI PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(CLI PUBLIC
        DTO
)