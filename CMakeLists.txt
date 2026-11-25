cmake_minimum_required(VERSION 3.16)

project(POO_PROJECT)

file(GLOB_RECURSE src_files_list src/*.cpp)

add_executable(main ${src_files_list})
target_compile_features(main PRIVATE cxx_std_17)
if (MSVC)
    target_compile_options(main PRIVATE /W3)
else()
    target_compile_options(main PRIVATE -Wall -Wextra -Wpedantic -pedantic-errors)
endif()
