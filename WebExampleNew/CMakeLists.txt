cmake_minimum_required(VERSION 4.0)
project(WebExampleNew)

set(CMAKE_CXX_STANDARD 20)

add_executable(WebExampleNew main.cpp
        include/Person.h
        src/Person.cpp
        include/Admin.h
        src/Admin.cpp
        include/WebGUI.h
        src/WebGUI.cpp
        include/User.h
        src/User.cpp
)
