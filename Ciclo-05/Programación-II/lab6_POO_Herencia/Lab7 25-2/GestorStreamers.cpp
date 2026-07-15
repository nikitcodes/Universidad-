//
// Created by renat on 31/5/2026.
//

#include "GestorStreamers.hpp"

GestorStreamers::GestorStreamers() {
    cantidad_gratuitos = 0;
    cantidad_pagados = 0;
    streamers_gratuitos = nullptr;
    streamers_pagados = nullptr;
}

int GestorStreamers::get_cantidad_gratuitos() const {
    return cantidad_gratuitos;
}

void GestorStreamers::set_cantidad_gratuitos(const int cantidad_gratuitos) {
    this->cantidad_gratuitos = cantidad_gratuitos;
}

int GestorStreamers::get_cantidad_pagados() const {
    return cantidad_pagados;
}

void GestorStreamers::set_cantidad_pagados(const int cantidad_pagados) {
    this->cantidad_pagados = cantidad_pagados;
}

void GestorStreamers::cargar_datos_streamers(const char *nomArch) {
    ifstream input(nomArch,ios::in);
    streamers_gratuitos = new StreamerGratuito[100]{};
    streamers_pagados = new StreamerPago[100]{};
    //Pagado,283619,hanryang1125,Valorant,494445,2025-08-19
    while (true) {
        char *tipo;
        tipo = LeerConDelimitador(input, ',');
        if (input.eof()) break;
        if (strcmp(tipo,"Pagado") == 0) {
            streamers_pagados[cantidad_pagados].leer(input);
            streamers_pagados[cantidad_pagados].inicializar_metricas();
            cantidad_pagados++;
        }
        else {
            streamers_gratuitos[cantidad_gratuitos].leer(input);
            streamers_gratuitos[cantidad_gratuitos].inicializar_metricas();
            cantidad_gratuitos++;
        }
    }
}

void GestorStreamers::actualizar_datos_metricas(const char *nomArch) {
    ifstream input(nomArch,ios::in);
    //ENGAGEMENT,573984,161,Q&A largo,2025-08-07,2025-12-31,1586,571,27
    while (true) {
        char *tipo_met, ignorar, tipo_str;
        int id_streamer, indice_streamer;
        tipo_met = LeerConDelimitador(input, ',');
        if (input.eof()) break;
        input>>id_streamer>>ignorar;
        buscarStreamer(indice_streamer, tipo_str, id_streamer);
        cout<<tipo_str<<endl;
        if (tipo_str=='P') {
            streamers_pagados[indice_streamer].leer_metrica(input, tipo_met);
        }
        else {
            streamers_gratuitos[indice_streamer].leer_metrica(input, tipo_met);
        }
    }
}

void GestorStreamers::buscarStreamer(int &indice_streamer, char &tipo_streamer, int id_streamer) {
    for (int i=0;i<cantidad_pagados;i++) {
        if (streamers_pagados[i].get_id() == id_streamer) {
            indice_streamer = i;
            tipo_streamer = 'P';
            return;
        }
    }
    for (int i=0;i<cantidad_gratuitos;i++) {
        if (streamers_gratuitos[i].get_id() == id_streamer) {
            indice_streamer = i;
            tipo_streamer = 'G';
            return;
        }
    }
    indice_streamer = -1;
}

void GestorStreamers::generarReportes() {
    for (int i=0;i<cantidad_pagados;i++) {
        char *nomArch = new char[100]{};
        strcpy(nomArch,"Reportes/Pagado/");
        streamers_pagados[i].modificarnombreArchivo(nomArch);
        ofstream output(nomArch,ios::out);
        streamers_pagados[i].imprimir(output);
        output.close();
    }
    for (int i=0;i<cantidad_gratuitos;i++) {
        char *nomArch = new char[100]{};
        strcpy(nomArch,"Reportes/Gratuito/");
        streamers_gratuitos[i].modificarnombreArchivo(nomArch);
        ofstream output(nomArch,ios::out);
        streamers_gratuitos[i].imprimir(output);
        output.close();
    }
}
