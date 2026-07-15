cmake_minimum_required(VERSION 4.2)
project(laboratorio09_25_1)

set(CMAKE_CXX_STANDARD 20)

add_executable(laboratorio09_25_1 main.cpp
        Bibliotecas/FuncionesAuxiliares.cpp
        Clases/Infraccion.cpp
        Clases/Infraccion.h
        Clases/Multa.cpp
        Clases/Vehiculo.cpp
        Clases/Empresa.cpp
        Clases/MinisterioDeTransporte.cpp
        Clases/MinisterioDeTransporte.h)
