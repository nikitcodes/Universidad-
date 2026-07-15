cmake_minimum_required(VERSION 4.2)
project(lab9_23_1)

set(CMAKE_CXX_STANDARD 20)

add_executable(lab9_23_1 main.cpp
        Bibliotecas/Funciones.cpp
        Bibliotecas/Funciones.h
        Clases/Alumno.cpp
        Clases/Alumno.h
        Clases/Escala.cpp
        Clases/Escala.h
        Clases/Presencial.cpp
        Clases/Presencial.h
        Clases/Semipresencial.cpp
        Clases/Semipresencial.h
        Clases/Virtual.cpp
        Clases/Virtual.h
        Clases/Boleta.cpp
        Clases/Boleta.h
        Clases/Tesoreria.cpp
        Clases/Tesoreria.h
)
