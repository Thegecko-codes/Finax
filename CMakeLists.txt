
cmake_minimum_required(VERSION 3.25)

project(Finax
    VERSION 0.0.1
    DESCRIPTION "A C++23 Financial Ecosystem Simulator"
    LANGUAGES CXX
)

# C++ Standard
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Export compile commands for clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Dependencies
find_package(fmt CONFIG REQUIRED)
find_package(spdlog CONFIG REQUIRED)
find_package(SQLite3 REQUIRED)

# Main executable
add_executable(finax
    src/core/money.cpp
    src/presentation/format.cpp
    src/main.cpp
)

# Include directories
target_include_directories(finax
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

# Link libraries
target_link_libraries(finax
    PRIVATE
        fmt::fmt
        spdlog::spdlog
        SQLite3::SQLite3
)

# Compiler warnings
if(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    target_compile_options(finax PRIVATE
        -Wall
        -Wextra
        -Wpedantic
        -Wconversion
        -Wshadow
    )
endif()

