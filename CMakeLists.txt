cmake_minimum_required(VERSION 3.17)

project(engine C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(engine
    src/main.c
    src/nn.c
    src/maths.c
    src/dataset.c
)

target_include_directories(engine PRIVATE
    src
)

if(UNIX AND NOT APPLE)
    target_link_libraries(engine PRIVATE m)
endif()

if(CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(engine PRIVATE -Wall -Wextra -Wpedantic)
endif()
