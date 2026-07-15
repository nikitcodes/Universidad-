//
// Created by sebas on 11/06/2026.
//

#include "PrioridadMedia.h"

PrioridadMedia::PrioridadMedia() {
    descripcion = nullptr;
    nueva_fecha_entrega = 0;
    estado = 0;
}
PrioridadMedia::~PrioridadMedia() {
    delete [] descripcion;
}
PrioridadMedia::PrioridadMedia(const PrioridadMedia& orig):PrioridadMedia() {
    *this = orig;
}
PrioridadMedia& PrioridadMedia::operator=(const PrioridadMedia& orig) {
    if (this != &orig) {
        Pedido::operator=(orig);
        if (this != &orig) {
            this->set_descripcion(orig.get_descripcion());
            this->set_nueva_fecha_entrega(orig.get_nueva_fecha_entrega());
        }
    }
    return *this;
}


char * PrioridadMedia::get_descripcion() const {
    return descripcion;
}

void PrioridadMedia::set_descripcion(char * const descripcion) {
    this->descripcion = descripcion;
}

int PrioridadMedia::get_nueva_fecha_entrega() const {
    return nueva_fecha_entrega;
}

void PrioridadMedia::set_nueva_fecha_entrega(const int nueva_fecha_entrega) {
    this->nueva_fecha_entrega = nueva_fecha_entrega;
}

int PrioridadMedia::get_estado() const {
    return estado;
}

void PrioridadMedia::set_estado(const int estado) {
    this->estado = estado;
}

void PrioridadMedia::lee(ifstream &arch) {
    Pedido::lee(arch);
    arch>>estado;
    arch.get();
}
void PrioridadMedia::imprimir(ofstream &arch) {
    arch<<"Media: "<<setw(17)<<" ";
    Pedido::imprimir(arch);
    arch<<estado<<endl;
}





















