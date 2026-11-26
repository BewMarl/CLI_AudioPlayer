cmake_minimum_required(VERSION 3.16)
project(CLI_AudioPlayer C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/Core/Src/*.c")

add_executable(CLI_AudioPlayer ${SOURCES})

target_include_directories(CLI_AudioPlayer PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/Core/Inc"
    "${CMAKE_CURRENT_SOURCE_DIR}/Core/Src"
    "${CMAKE_CURRENT_SOURCE_DIR}/Core/Src/CLI"
)

if(MSVC)
    target_compile_options(CLI_AudioPlayer PRIVATE /W4)
else()
    target_compile_options(CLI_AudioPlayer PRIVATE -Wall -Wextra -g)
endif()