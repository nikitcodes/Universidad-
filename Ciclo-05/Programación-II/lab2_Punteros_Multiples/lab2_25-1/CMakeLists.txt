cmake_minimum_required(VERSION 4.2)
project(25_1P1)

set(CMAKE_CXX_STANDARD 20)

add_executable(25_1P1 main.cpp
        Bibliotecas/Estructuras.h
        Bibliotecas/Funciones.cpp
        Bibliotecas/Funciones.h
        Sobrecargas/Sobrecargas.cpp
        Sobrecargas/Sobrecargas.h
        Bibliotecas/lib.h
        Bibliotecas/FuncionesIncremento.cpp
        Bibliotecas/FuncionesIncremento.h)
