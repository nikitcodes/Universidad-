//
// Created by renat on 31/5/2026.
//

#include "StreamerGratuito.hpp"

StreamerGratuito::StreamerGratuito() {
    metricas_basicas = nullptr;
    cantidad_metricas_basicas = 0;
}

StreamerGratuito::~StreamerGratuito() {
    delete[] metricas_basicas;
}

StreamerGratuito::StreamerGratuito(StreamerGratuito &streamer_gratuito):StreamerGratuito() {
    *this = streamer_gratuito;
}

void StreamerGratuito::operator=(StreamerGratuito &orig) {
    Streamer::operator=(orig);
    fecha_fin_trial = orig.fecha_fin_trial;
    if (orig.metricas_basicas !=nullptr)
        cantidad_metricas_basicas = orig.cantidad_metricas_basicas;

    for (int i = 0; i < cantidad_metricas_basicas; i++) {
        metricas_basicas[i] = orig.metricas_basicas[i];
    }
}

int StreamerGratuito::get_fecha_fin_trial() const {
    return fecha_fin_trial;
}

void StreamerGratuito::set_fecha_fin_trial(const int fecha_fin_trial) {
    this->fecha_fin_trial = fecha_fin_trial;
}

int StreamerGratuito::get_cantidad_metricas_basicas() const {
    return cantidad_metricas_basicas;
}

void StreamerGratuito::set_cantidad_metricas_basicas(const int cantidad_metricas_basicas) {
    this->cantidad_metricas_basicas = cantidad_metricas_basicas;
}

void StreamerGratuito::leer(ifstream &input) {
    Streamer::leer(input);
    fecha_fin_trial = LeerFecha(input);
    input.get();
}

void StreamerGratuito::imprimir(ofstream &output) {
    Streamer::imprimir(output);
    output<<"| TIPO: StreamerGratuito"<<endl;
    output<<"METRICAS BÁSICAS:"<<endl;
    if (cantidad_metricas_basicas==0) {
        output<<"NO HAY METRICAS BASICAS"<<endl;
    }
    else {
        for (int i = 0; i < cantidad_metricas_basicas; i++) {
            metricas_basicas[i].imprimir(output);
        }
    }
}

void StreamerGratuito::inicializar_metricas() {
    metricas_basicas = new MetricaBasica[20]{};
}

void StreamerGratuito::leer_metrica(ifstream &input, char *tipo_met) {
    if (strcmp(tipo_met,"BASIC") ==0) {
        metricas_basicas[cantidad_metricas_basicas].leer(input);
        cantidad_metricas_basicas++;
    }
    else {
        while (input.get()!='\n');
    }
}

void StreamerGratuito::modificarnombreArchivo(char *nomArch) {
    Streamer::modificarnombreArchivo(nomArch);
    strcat(nomArch,to_string(fecha_fin_trial).c_str());
    strcat(nomArch,".txt");
}
