cmake_minimum_required(VERSION 3.16)
project(SnakeArena LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

file(GLOB SRC "src/*.cpp")
add_executable(SnakeArena ${SRC})
target_link_libraries(SnakeArena sfml-graphics sfml-window sfml-system)
