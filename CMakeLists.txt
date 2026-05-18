cmake_minimum_required(VERSION 3.20)

project(mini_engine LANGUAGES CXX C)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(glfw3 REQUIRED)
find_package(OpenGL REQUIRED)

add_executable(mini_engine
    src/main.cpp
    src/engine/Engine.cpp
    src/window/Window.cpp
    src/renderer/Renderer.cpp
    src/scene/Scene.cpp
    src/assets/AssetImporter.cpp
    external/glad/src/gl.c
)

target_include_directories(mini_engine
    PRIVATE
        ${CMAKE_SOURCE_DIR}/src
        ${CMAKE_SOURCE_DIR}/external/glad/include
)

target_link_libraries(mini_engine
    PRIVATE
        glfw
        OpenGL::GL
)
