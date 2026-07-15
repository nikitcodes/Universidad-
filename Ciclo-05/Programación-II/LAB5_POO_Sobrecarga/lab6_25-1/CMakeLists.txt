cmake_minimum_required(VERSION 4.2)
project(lab6_25_1)

set(CMAKE_CXX_STANDARD 20)

add_executable(lab6_25_1 main.cpp
        Bibliotecas/Funciones.cpp
        Bibliotecas/Funciones.h
        Clases/Infraccion.cpp
        Clases/Infraccion.h
        Clases/Empresa.cpp
        Clases/Empresa.h
        Clases/Multa.cpp
        Clases/Multa.h
        Clases/MinisteriorDeTransporte.cpp
        Clases/MinisteriorDeTransporte.h)
