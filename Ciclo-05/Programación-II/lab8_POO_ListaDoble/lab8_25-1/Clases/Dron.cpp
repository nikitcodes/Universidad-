//
// Created by sebas on 15/06/2026.
//

#include "Dron.h"

Dron::Dron() {
    id = nullptr;
    ubicacion = nullptr;
    capacidad = 0;
}
Dron::~Dron() {
    delete [] id;
    delete [] ubicacion;

}
Dron::Dron(const Dron& dron):Dron() {
    *this = dron;
}
Dron& Dron::operator=(const Dron& dron) {
    if (this!=&dron) {
        this->set_ubicacion(dron.get_ubicacion());
        this->set_capacidad(dron.get_capacidad());
        this->set_id(dron.get_id());
    }
    return *this;
}






char * Dron::get_id() const {
    return id;
}

void Dron::set_id(char * const id) {
    setCadena(this->id,id);
}

char * Dron::get_ubicacion() const {
    return ubicacion;
}

void Dron::set_ubicacion(char * const ubicacion) {
    setCadena(this->ubicacion,ubicacion);
}

int Dron::get_capacidad() const {
    return capacidad;
}

void Dron::set_capacidad(const int capacidad) {
    this->capacidad = capacidad;
}
void Dron::leer(ifstream &input) {
    id = LeerConDelimitador(input,',');
    ubicacion = LeerConDelimitador(input,',');
    input>>capacidad;
    input.get();
}
void Dron::imprimir(ofstream &arch) {
    arch<<id<<" "<<ubicacion<<setw(10)<<capacidad<<setw(13);
}








