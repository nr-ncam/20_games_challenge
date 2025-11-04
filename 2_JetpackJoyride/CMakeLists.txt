cmake_minimum_required(VERSION 4.1.2)
project(JetpackJoyride)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Finding Raylib
find_package(raylib QUIET)

if(NOT raylib_FOUND)
    message(STATUS "Raylib not found bruhh")
    include(FetchContent)
    FetchContent_Declare(
        raylib
        URL https://github.com/raysan5/raylib/archive/refs/tags/5.5.tar.gz
    )
    FetchContent_MakeAvailable(raylib)
endif()

# Finding source files
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS "src/*.cpp")
file(GLOB_RECURSE HEADERS CONFIGURE_DEPENDS "src/*.h")

# Adding the executable
add_executable(${PROJECT_NAME} ${SOURCES} ${HEADERS})

# Linking raylib
target_link_libraries(${PROJECT_NAME} PRIVATE raylib)

# Copying assets
file(COPY assets DESTINATION ${CMAKE_BINARY_DIR})
