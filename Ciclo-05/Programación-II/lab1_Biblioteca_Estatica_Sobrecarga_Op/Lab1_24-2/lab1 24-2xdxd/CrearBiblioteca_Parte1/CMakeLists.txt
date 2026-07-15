cmake_minimum_required(VERSION 4.2)
project(CrearBiblioteca_Parte1)

set(CMAKE_CXX_STANDARD 20)

add_executable(CrearBiblioteca_Parte1 main.cpp
        Biblioteca/Funciones.cpp
        Biblioteca/Funciones.h
        Biblioteca/Estructuras.h)
