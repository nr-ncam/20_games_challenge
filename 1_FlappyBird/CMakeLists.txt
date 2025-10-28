cmake_minimum_required(VERSION 4.0.0)

set(PROJECT_NAME FlappyBird)
project(${PROJECT_NAME})

FIND_PACKAGE(raylib REQUIRED)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(
    SOURCES
    src/main.cpp
    src/main.h
    src/game/game.cpp
    src/game/game.h
    src/game/player.cpp
    src/game/player.h
    src/game/pipe.cpp
    src/game/pipe.h
)

add_executable(${PROJECT_NAME} ${SOURCES})

target_link_libraries(${PROJECT_NAME} PRIVATE raylib)
