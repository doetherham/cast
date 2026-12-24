add_library(cast_core
        cli.cpp
        cli.h
        dispatcher.cpp
        dispatcher.h
        event_loop.cpp
        event_loop.h
        handler.h
        messages.h
)
add_library(cast::core ALIAS cast_core)

target_include_directories(cast_core PUBLIC ${PROJECT_SOURCE_DIR})
target_compile_features(cast_core PUBLIC cxx_std_20)