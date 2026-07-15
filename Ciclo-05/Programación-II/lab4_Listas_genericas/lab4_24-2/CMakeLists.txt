cmake_minimum_required(VERSION 4.2)
project(24_2)

set(CMAKE_CXX_STANDARD 20)

add_executable(24_2 main.cpp
        Bibliotecas/ListaConEnteros.cpp
        Bibliotecas/ListaConEnteros.h
        Bibliotecas/BibliotecaGenerica.cpp
        Bibliotecas/BibliotecaGenerica.h
        Bibliotecas/lib.h)
