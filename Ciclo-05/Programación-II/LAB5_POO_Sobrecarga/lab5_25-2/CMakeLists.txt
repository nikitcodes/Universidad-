cmake_minimum_required(VERSION 4.2)
project(5_25_2_yodenuevoxd)

set(CMAKE_CXX_STANDARD 20)

add_executable(5_25_2_yodenuevoxd main.cpp
        Clases/Streamer.cpp
        Clases/GestorStreamers.cpp
        Biblioteca/Funciones.cpp
)
