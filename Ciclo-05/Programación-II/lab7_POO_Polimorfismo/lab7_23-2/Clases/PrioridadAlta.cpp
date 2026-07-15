//
// Created by sebas on 11/06/2026.
//

#include "PrioridadAlta.h"
PrioridadAlta::PrioridadAlta() {
    recargo = 0.0;
    total = 0.0;
}

PrioridadAlta::PrioridadAlta(const PrioridadAlta& orig):PrioridadAlta() {
    *this = orig;
}
PrioridadAlta& PrioridadAlta::operator=(const PrioridadAlta& orig) {
    if (this != &orig) {
        Pedido::operator=(orig);
        if (this != &orig) {
            this->set_recargo(orig.get_recargo());
            this->set_total(orig.get_total());
        }
    }
    return *this;
}

double PrioridadAlta::get_recargo() const {
    return recargo;
}

void PrioridadAlta::set_recargo(const double recargo) {
    this->recargo = recargo;
}

double PrioridadAlta::get_total() const {
    return total;
}

void PrioridadAlta::set_total(const double total) {
    this->total = total;
}

void PrioridadAlta::lee(ifstream &arch) {
    Pedido::lee(arch);
    arch>>recargo;
    arch.get();
}

void PrioridadAlta::imprimir(ofstream &output) {
    output<<"Alta: "<<setw(18)<<" ";
    Pedido::imprimir(output);
    output<<recargo<<endl;
}









































