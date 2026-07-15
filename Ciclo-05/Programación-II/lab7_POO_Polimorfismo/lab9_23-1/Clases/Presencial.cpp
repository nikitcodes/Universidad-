//
// Created by sebas on 7/06/2026.
//

#include "Presencial.h"
Presencial::Presencial() {
    recargo = 0;
    total = 0;
}
Presencial::Presencial(const Presencial&orig):Presencial() {
    *this = orig;
}
Presencial& Presencial::operator=(const Presencial&orig) {
    if (this != &orig) {
        Alumno::operator=(orig);
        this->set_recargo(orig.get_recargo());
        this->set_total(orig.get_total());
    }
    return *this;
}

double Presencial::get_recargo() const {
    return recargo;
}

void Presencial::set_recargo(const double recargo) {
    this->recargo = recargo;
}

double Presencial::get_total() const {
    return total;
}

void Presencial::set_total(const double total) {
    this->total = total;
}

void Presencial::lee(ifstream &arch) {
    Alumno::lee(arch);
    arch>>recargo;
    arch.get();
}
void Presencial::imprime(ofstream &output) {
    Alumno::imprime(output);
    output<<endl;
}











