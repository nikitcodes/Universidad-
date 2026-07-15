//
// Created by sebas on 11/06/2026.
//

#include "PrioridadBaja.h"


PrioridadBaja::PrioridadBaja() {
    dias_espera = 0;
    nueva_fecha_entrega = 0;
}

PrioridadBaja::PrioridadBaja(const PrioridadBaja& orig):PrioridadBaja() {
    *this = orig;
}
PrioridadBaja& PrioridadBaja::operator=(const PrioridadBaja& orig) {
    if (this != &orig) {
        Pedido::operator=(orig);
        if (this != &orig) {
            this->set_dias_espera(orig.get_dias_espera());
            this->set_nueva_fecha_entrega(orig.get_nueva_fecha_entrega());
        }
    }
    return *this;
}


int PrioridadBaja::get_dias_espera() const {
    return dias_espera;
}

void PrioridadBaja::set_dias_espera(const int dias_espera) {
    this->dias_espera = dias_espera;
}

int PrioridadBaja::get_nueva_fecha_entrega() const {
    return nueva_fecha_entrega;
}

void PrioridadBaja::set_nueva_fecha_entrega(const int nueva_fecha_entrega) {
    this->nueva_fecha_entrega = nueva_fecha_entrega;
}

void PrioridadBaja::lee(ifstream &arch) {
    Pedido::lee(arch);
    arch>>dias_espera;
    arch.get();
}
void PrioridadBaja::imprimir(ofstream &output) {
    output<<"Baja: "<<setw(18)<<" ";
    Pedido::imprimir(output);
    output<<dias_espera<<endl;

}








































































