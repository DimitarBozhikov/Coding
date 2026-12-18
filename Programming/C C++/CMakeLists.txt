cmake_minimum_required(VERSION 3.20)
project(C_Exercises C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

add_compile_options(-Wall -pedantic)

file(GLOB SOURCES CONFIGURE_DEPENDS "*.c")

foreach(SOURCE ${SOURCES})
    get_filename_component(NAME ${SOURCE} NAME_WE)
    add_executable(${NAME} "${SOURCE}")
endforeach()