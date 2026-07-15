cmake_minimum_required(VERSION 4.2)
project(L9_25_2)

set(CMAKE_CXX_STANDARD 20)

add_executable(L9_25_2 main.cpp
        Biblioteca/Funciones.cpp
        Biblioteca/Funciones.h
        Clases/Etiqueta.cpp
        Clases/Etiqueta.h
        Clases/Categoria.cpp
        Clases/Categoria.h
        Clases/Comentario.cpp
        Clases/Comentario.h
        Clases/Streamer.cpp
        Clases/Streamer.h
        Clases/SistemaDeGestion.cpp
        Clases/SistemaDeGestion.h)
