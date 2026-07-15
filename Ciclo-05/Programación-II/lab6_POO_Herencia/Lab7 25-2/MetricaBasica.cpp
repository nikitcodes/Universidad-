//
// Created by renat on 31/5/2026.
//

#include "MetricaBasica.hpp"

MetricaBasica::MetricaBasica() {
}

MetricaBasica::~MetricaBasica() {
}

MetricaBasica::MetricaBasica(const MetricaBasica &metrica_basica) : MetricaBasica() {
    *this = metrica_basica;
}

void MetricaBasica::operator=(const MetricaBasica &metrica_basica) {
    Metrica::operator=(metrica_basica);
    espectadores_promedio = metrica_basica.espectadores_promedio;
    horas_transmitidas = metrica_basica.horas_transmitidas;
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

//BASIC,269518,7,Sesión Estrenos,2025-09-06,2025-10-31,
//5.7,661
void MetricaBasica::leer(ifstream &input) {
    Metrica::leer(input);
    input >> horas_transmitidas;
    input.get();
    input >> espectadores_promedio;
    input.get();
}

void MetricaBasica::imprimir(ofstream &output) {
    Metrica::imprimir(output);
    output << setw(5) << horas_transmitidas << setw(20) << espectadores_promedio << "M"
            << setw(10) << " ";
    imprimirDescripcion(output);
}
