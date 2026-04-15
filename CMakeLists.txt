cmake_minimum_required(VERSION 3.16)
project(basic_graphics_prac LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_PREFIX_PATH 
    "${CMAKE_SOURCE_DIR}/external/SDL3/lib/cmake"
)
find_package(SDL3 REQUIRED)

set(SOURCES
    src/main.cpp
    src/app/Application.cpp
    src/core/Time.cpp
    src/core/objects/Body.cpp
)

add_executable(basic_graphics_prac ${SOURCES})

target_include_directories(basic_graphics_prac PRIVATE
    src
    src/app
    src/render
    src/objects
    src/core
)

target_link_libraries(basic_graphics_prac 
    PRIVATE SDL3::SDL3
)

install(FILES
    ${CMAKE_SOURCE_DIR}/external/SDL3/bin/SDL3.dll
    DESTINATION .
)

install(DIRECTORY
    ${CMAKE_SOURCE_DIR}/lib/
    DESTINATION .
)

install(DIRECTORY
    ${CMAKE_SOURCE_DIR}/assets/
    DESTINATION assets
)

install(TARGETS basic_graphics_prac
    RUNTIME DESTINATION .
)