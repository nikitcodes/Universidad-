cmake_minimum_required(VERSION 4.1)
project(Lab7_25_2)

set(CMAKE_CXX_STANDARD 20)

add_executable(Lab7_25_2 main.cpp
        Metrica.cpp
        FuncionesAuxiliares.hpp
        FuncionesAuxiliares.cpp
        MetricaBasica.cpp
        MetricaEngagement.cpp
        MetricaCalidad.cpp
        Streamer.cpp
        StreamerGratuito.cpp
        StreamerPago.cpp
        GestorStreamers.cpp)
