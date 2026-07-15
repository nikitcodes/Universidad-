//
// Created by renat on 21/6/2026.
//

#include "Infraccion.h"



Infraccion::Infraccion() {

}

Infraccion::~Infraccion() {

}

Infraccion::Infraccion(const Infraccion &infraccion) {
    *this = infraccion;
}

void Infraccion::operator=(const Infraccion &infraccion) {
    this->codigo = infraccion.codigo;
    this->descripcion = infraccion.descripcion;
    this->multa = infraccion.multa;
    this->gravedad = infraccion.gravedad;
}



string Infraccion::get_codigo() const {
    return codigo;
}

void Infraccion::set_codigo(const string &codigo) {
    this->codigo = codigo;
}

double Infraccion::get_multa() const {
    return multa;
}

void Infraccion::set_multa(const double multa) {
    this->multa = multa;
}

string Infraccion::get_gravedad() const {
    return gravedad;
}

void Infraccion::set_gravedad(const string &gravedad) {
    this->gravedad = gravedad;
}

string Infraccion::get_descripcion() const {
    return descripcion;
}

void Infraccion::set_descripcion(const string &descripcion) {
    this->descripcion = descripcion;
}

void operator >>(ifstream &input, Infraccion &infraccion) {
    infraccion.leer(input);
}
void operator <<(ofstream &output, Infraccion &infraccion) {
    infraccion.imprimir(output);
}
//L3001,214.55,LEVE,Dejar mal estacionado el vehiculo en lugares permitidos.

void Infraccion::leer(ifstream &input) {
    getline(input, codigo,',');
    if (input.eof()) return;
    input>>multa;
    input.get();
    getline(input, gravedad,',');
    getline(input,descripcion,'\n');
}

void Infraccion::imprimir(ofstream &output) {

}

bool Infraccion::operator<(Infraccion &infraccion) {
    return codigo < infraccion.codigo;
}
