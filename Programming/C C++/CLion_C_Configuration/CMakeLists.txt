cmake_minimum_required(VERSION 3.20)
project(C_Exercises LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Equivalent to -Wall -pedantic -std=c11, with extra warnings.
if(CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(-Wall -Wextra -pedantic)
elseif(MSVC)
    add_compile_options(/W4)
endif()

# Each exercise is a standalone .c file with its own main().
file(GLOB_RECURSE C_FILES CONFIGURE_DEPENDS
    RELATIVE "${CMAKE_CURRENT_SOURCE_DIR}" "*.c")

foreach(SOURCE IN LISTS C_FILES)
    # Ignore hidden directories and generated build files.
    if(SOURCE MATCHES "(^|/)([.]([^/]+)|cmake-build-[^/]*|build|out|CMakeFiles)(/|$)")
        continue()
    endif()
    if(SOURCE MATCHES "[.]c$")
        string(REGEX REPLACE "[.]c$" "" NAME "${SOURCE}")
        string(REGEX REPLACE "[^A-Za-z0-9_+-]" "_" TARGET_NAME "${NAME}")
        if(TARGET_NAME MATCHES "^(all|clean|help|install|test|package|edit_cache|rebuild_cache|ZERO_CHECK|ALL_BUILD|RUN_TESTS)$")
            set(TARGET_NAME "exercise_${TARGET_NAME}")
        endif()
        if(TARGET "${TARGET_NAME}")
            string(SHA256 HASH "${SOURCE}")
            string(SUBSTRING "${HASH}" 0 8 HASH)
            set(TARGET_NAME "${TARGET_NAME}_${HASH}")
        endif()
        add_executable("${TARGET_NAME}" "${SOURCE}"
                ../../../raylibtest.c
                ../raylibtest.c
                ../raylibtest.c
                ../IsNValidIdentifier.c)
        if(UNIX AND NOT APPLE)
            target_link_libraries("${TARGET_NAME}" PRIVATE m)
        endif()
    endif()
endforeach()
