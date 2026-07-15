cmake_minimum_required(VERSION 4.2)
project(laboratorio7_23_2)

set(CMAKE_CXX_STANDARD 20)

add_executable(laboratorio7_23_2 main.cpp
        Bibliotecas/Funciones.cpp
        Bibliotecas/Funciones.h
        Clases/Pedido.cpp
        Clases/Pedido.h
        Clases/PrioridadAlta.cpp
        Clases/PrioridadAlta.h
        Clases/PrioridadMedia.cpp
        Clases/PrioridadMedia.h
        Clases/PrioridadBaja.cpp
        Clases/PrioridadBaja.h
        Clases/OrdenVenta.cpp
        Clases/OrdenVenta.h
        Clases/Almacen.cpp
        Clases/Almacen.h)
