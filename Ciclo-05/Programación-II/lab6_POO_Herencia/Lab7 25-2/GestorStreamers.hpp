//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_GESTORSTREAMERS_HPP
#define LAB7_25_2_GESTORSTREAMERS_HPP
#include "StreamerPago.hpp"
#include "StreamerGratuito.hpp"

class GestorStreamers {
public:
    GestorStreamers();

    int get_cantidad_gratuitos() const;

    void set_cantidad_gratuitos(const int cantidad_gratuitos);

    int get_cantidad_pagados() const;

    void set_cantidad_pagados(const int cantidad_pagados);

    void cargar_datos_streamers(const char* nomArch);

    void actualizar_datos_metricas(const char* nomArch);

    void buscarStreamer(int &indice_streamer, char &tipo_streamer, int);

    void generarReportes();
private:
    StreamerGratuito *streamers_gratuitos;
    StreamerPago *streamers_pagados;
    int cantidad_gratuitos;
    int cantidad_pagados;
};


#endif //LAB7_25_2_GESTORSTREAMERS_HPP