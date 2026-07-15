//
// Created by sebas on 14/06/2026.
//

#include "MetricaBasica.h"
MetricaBasica::MetricaBasica() {
    horas_transmitidas = 0.0;
    espectadores_promedio = 0;
}
MetricaBasica::MetricaBasica(const MetricaBasica &origen):MetricaBasica() {
    *this = origen;
};
MetricaBasica& MetricaBasica::operator=(const MetricaBasica &origen) {
    if (this != &origen) {
        Metrica::operator=(origen);
        this->set_espectadores_promedio(origen.get_espectadores_promedio());
        this->set_horas_transmitidas(origen.get_horas_transmitidas());
    }
    return *this;
}



double MetricaBasica::get_horas_transmitidas() const {
    return horas_transmitidas;
}

void MetricaBasica::set_horas_transmitidas(const double horas_transmitidas) {
    this->horas_transmitidas = horas_transmitidas;
}

int MetricaBasica::get_espectadores_promedio() const {
    return espectadores_promedio;
}

void MetricaBasica::set_espectadores_promedio(const int espectadores_promedio) {
    this->espectadores_promedio = espectadores_promedio;
}


void MetricaBasica::leer(ifstream &arch) {
    Metrica::leer(arch);
    arch>>horas_transmitidas;
    arch.get();
    arch>>espectadores_promedio;
    arch.get();

}
void MetricaBasica::imprimir(ofstream &output) {
    output<<"MB-";
    Metrica::imprimir(output);
    output<<horas_transmitidas<<setw(8)<<espectadores_promedio<<endl;
}

int MetricaBasica::get_orden() {
    return 0;
}
















