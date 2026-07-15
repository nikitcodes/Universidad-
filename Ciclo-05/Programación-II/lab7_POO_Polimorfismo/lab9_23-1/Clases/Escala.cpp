//
// Created by sebas on 7/06/2026.
//

#include "Escala.h"
Escala::Escala() {
    codigo = 0;
    precio = 0.0;
}
Escala::Escala(const Escala& orig):Escala() {
    *this = orig;
}
Escala& Escala::operator=(const Escala&orig) {
    if (this != &orig) {
        this->set_codigo(orig.get_codigo());
        this->set_precio(orig.get_precio());
    }
    return *this;
}

int Escala::get_codigo() const {
    return codigo;
}

void Escala::set_codigo(const int codigo) {
    this->codigo = codigo;
}

double Escala::get_precio() const {
    return precio;
}

void Escala::set_precio(const double precio) {
    this->precio = precio;
}

void Escala::lee(ifstream &arch) {
    arch>>codigo;
    arch.get();
    arch>>precio;
    arch.get();
}































