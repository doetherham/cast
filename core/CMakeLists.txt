add_library(cast_core
        cli.cpp
        dispatcher.cpp
        event_loop.cpp
)
add_library(cast::core ALIAS cast_core)

target_include_directories(cast_core PUBLIC ${PROJECT_SOURCE_DIR})
target_compile_features(cast_core PUBLIC cxx_std_20)