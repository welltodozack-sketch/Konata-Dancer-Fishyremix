cmake_minimum_required(VERSION 3.16)
set( CMAKE_CXX_COMPILER "C:\\msys64\\ucrt64\\bin\\g++.exe" )
set( CMAKE_C_COMPILER "C:\\msys64\\ucrt64\\bin\\gcc.exe" )
project(QtBullshit)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_PREFIX_PATH "C:/Qt/6.12.1/mingw_64")
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(KonataDanca WIN32
    src/Output.cpp
    src/Fishen.h
    )

target_link_libraries(KonataDanca PRIVATE Qt6::Widgets)