file(GLOB_RECURSE APP_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
add_library(cast_app ${APP_SOURCES})
add_library(cast::app ALIAS cast_app)
target_link_libraries(cast_app PUBLIC cast::core)