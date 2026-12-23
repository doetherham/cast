file(GLOB_RECURSE APP_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
add_library(App ${APP_SOURCES})
target_link_libraries(App PUBLIC Dispatcher)