cmake_minimum_required(VERSION 4.2)
project(lab8_25_1_yoXDArbol)

set(CMAKE_CXX_STANDARD 20)

add_executable(lab8_25_1_yoXDArbol main.cpp
        Clases/Dron.cpp
        Clases/DroneEstacionamiento.cpp
        Clases/DroneSemaforo.cpp
        Clases/DroneVelocidad.cpp
        Bibliotecas/Funciones.cpp
        Clases/Nodo.cpp
        Clases/Nodo.h
        Clases/Arbol.cpp
        Clases/Arbol.h
        Clases/Central.cpp
        Clases/Central.h)
