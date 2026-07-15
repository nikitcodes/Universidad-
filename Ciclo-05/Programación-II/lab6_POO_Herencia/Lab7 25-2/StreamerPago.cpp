//
// Created by renat on 31/5/2026.
//

#include "StreamerPago.hpp"

StreamerPago::StreamerPago() {
    metricas_basicas = nullptr;
    metricas_calidades = nullptr;
    metricas_engagements = nullptr;
    cantidad_metricas_basicas = 0;
    cantidad_metricas_calidades = 0;
    cantidad_metricas_engagements = 0;
}

StreamerPago::~StreamerPago() {
    delete [] metricas_basicas;
    delete [] metricas_calidades;
    delete [] metricas_engagements;
}

StreamerPago::StreamerPago(const StreamerPago &streamer_pago):StreamerPago() {
    *this = streamer_pago;
}

void StreamerPago::operator=(const StreamerPago &streamer_pago) {
    Streamer::operator=(streamer_pago);
    fecha_inicio_plan = streamer_pago.fecha_inicio_plan;

    if (streamer_pago.metricas_basicas !=nullptr)
        cantidad_metricas_basicas = streamer_pago.cantidad_metricas_basicas;

    for (int i = 0; i < cantidad_metricas_basicas; i++) {
        metricas_basicas[i] = streamer_pago.metricas_basicas[i];
    }

    if (streamer_pago.metricas_calidades !=nullptr)
        cantidad_metricas_calidades = streamer_pago.cantidad_metricas_calidades;

    for (int i = 0; i < cantidad_metricas_calidades; i++) {
        metricas_calidades[i] = streamer_pago.metricas_calidades[i];
    }
    if (streamer_pago.metricas_engagements !=nullptr)
        cantidad_metricas_engagements = streamer_pago.cantidad_metricas_engagements;

    for (int i = 0; i < cantidad_metricas_engagements; i++) {
        metricas_engagements[i] = streamer_pago.metricas_engagements[i];
    }

}

int StreamerPago::get_fecha_inicio_plan() const {
    return fecha_inicio_plan;
}

void StreamerPago::set_fecha_inicio_plan(const int fecha_inicio_plan) {
    this->fecha_inicio_plan = fecha_inicio_plan;
}

int StreamerPago::get_cantidad_metricas_basicas() const {
    return cantidad_metricas_basicas;
}

void StreamerPago::set_cantidad_metricas_basicas(const int cantidad_metricas_basicas) {
    this->cantidad_metricas_basicas = cantidad_metricas_basicas;
}

int StreamerPago::get_cantidad_metricas_engagements() const {
    return cantidad_metricas_engagements;
}

void StreamerPago::set_cantidad_metricas_engagements(const int cantidad_metricas_engagements) {
    this->cantidad_metricas_engagements = cantidad_metricas_engagements;
}

int StreamerPago::get_cantidad_metricas_calidades() const {
    return cantidad_metricas_calidades;
}

void StreamerPago::set_cantidad_metricas_calidades(const int cantidad_metricas_calidades) {
    this->cantidad_metricas_calidades = cantidad_metricas_calidades;
}

void StreamerPago::leer(ifstream &input) {
    Streamer::leer(input);
    fecha_inicio_plan = LeerFecha(input);
    input.get();
}

void StreamerPago::imprimir(ofstream &output) {
    Streamer::imprimir(output);
    output<<"| TIPO: StreamerPago"<<endl;
    output<<"METRICAS BÁSICAS:"<<endl;
    if (cantidad_metricas_basicas==0) {
        output<<"NO HAY METRICAS BASICAS"<<endl;
    }
    else {
        for (int i = 0; i < cantidad_metricas_basicas; i++) {
            metricas_basicas[i].imprimir(output);
        }
    }

    output<<"METRICAS ENGAGEMENTS:"<<endl;
    if (cantidad_metricas_engagements==0) {
        output<<"NO HAY METRICAS ENGAGEMENTS"<<endl;
    }
    else {
        for (int i = 0; i < cantidad_metricas_engagements; i++) {
            metricas_engagements[i].imprimir(output);
        }
    }

    output<<"METRICAS CALIDADES:"<<endl;
    if (cantidad_metricas_calidades==0) {
        output<<"NO HAY METRICAS CALIDADES"<<endl;
    }
    else {
        for (int i = 0; i < cantidad_metricas_calidades; i++) {
            metricas_calidades[i].imprimir(output);
        }
    }

}

void StreamerPago::inicializar_metricas() {
    metricas_basicas = new MetricaBasica[30]{};
    metricas_calidades = new MetricaCalidad[30]{};
    metricas_engagements = new MetricaEngagement[30]{};
}

void StreamerPago::leer_metrica(ifstream &input,char *tipo_met) {
    if (strcmp(tipo_met,"BASIC")==0) {
        metricas_basicas[cantidad_metricas_basicas].leer(input);
        cantidad_metricas_basicas++;
    }
    else if (strcmp(tipo_met, "QUALITY")==0) {
        metricas_calidades[cantidad_metricas_calidades].leer(input);
        cantidad_metricas_calidades++;
    }
    else {
        metricas_engagements[cantidad_metricas_engagements].leer(input);
        cantidad_metricas_engagements++;
    }
}

void StreamerPago::modificarnombreArchivo(char *nomArch) {
    Streamer::modificarnombreArchivo(nomArch);
    strcat(nomArch,to_string(fecha_inicio_plan).c_str());
    strcat(nomArch,".txt");
}
