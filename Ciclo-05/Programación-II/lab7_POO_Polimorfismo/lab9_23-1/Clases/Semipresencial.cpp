//
// Created by sebas on 7/06/2026.
//

#include "Semipresencial.h"


Semipresencial::Semipresencial() {
    descuento = 0.0;
    total = 0.0;
}

Semipresencial::Semipresencial(const Semipresencial&orig):Semipresencial() {
    *this = orig;
}
Semipresencial& Semipresencial::operator=(const Semipresencial&orig) {
    if (this != &orig) {
        Alumno::operator=(orig);
        this->set_descuento(orig.get_descuento());
        this->set_total(orig.get_total());
    }
    return *this;
}

double Semipresencial::get_descuento() const {
    return descuento;
}

void Semipresencial::set_descuento(const double descuento) {
    this->descuento = descuento;
}

double Semipresencial::get_total() const {
    return total;
}

void Semipresencial::set_total(const double total) {
    this->total = total;
}


void Semipresencial::lee(ifstream &arch) {
    Alumno::lee(arch);
    arch>>descuento;
    arch.get();
}
void Semipresencial::imprime(ofstream &output) {
    Alumno::imprime(output);
    output<<endl;
}
















