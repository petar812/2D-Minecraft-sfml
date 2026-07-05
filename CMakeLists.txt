cmake_minimum_required(VERSION 3.20)

project(MinecraftSFML)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML 3 REQUIRED COMPONENTS Graphics Window System)

add_executable(MinecraftSFML
    src/main.cpp
    src/player.cpp
    src/world.cpp
)

target_include_directories(MinecraftSFML 
    PRIVATE 
        include
        src 
    )

target_link_libraries(MinecraftSFML
    PRIVATE
        SFML::Graphics
        SFML::Window
        SFML::System
)
