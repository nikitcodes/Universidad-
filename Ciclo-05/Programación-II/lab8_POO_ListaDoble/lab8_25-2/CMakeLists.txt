cmake_minimum_required(VERSION 4.2)
project(L8_25_2)

set(CMAKE_CXX_STANDARD 20)

add_executable(L8_25_2 main.cpp
        Bibliotecas/Funciones.cpp
        Bibliotecas/Funciones.h
        Clases/Metrica.cpp
        Clases/Metrica.h
        Clases/MetricaEngagement.cpp
        Clases/MetricaEngagement.h
        Clases/MetricaBasica.cpp
        Clases/MetricaBasica.h
        Clases/MetricaCalidad.cpp
        Clases/MetricaCalidad.h
        Clases/Nodo.cpp
        Clases/Nodo.h
        Clases/Lista.cpp
        Clases/Lista.h
        Clases/AdministrarMetricas.cpp
        Clases/AdministrarMetricas.h)
