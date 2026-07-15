//
// Created by renat on 25/6/2026.
//

#include "Vehiculo.hpp"

Vehiculo::Vehiculo() {
    actcarga = 0.0;
}

int Vehiculo::get_cliente() const {
    return cliente;
}

void Vehiculo::set_cliente(const int cliente) {
    this->cliente = cliente;
}

string Vehiculo::get_placa() const {
    return placa;
}

void Vehiculo::set_placa(const string &placa) {
    this->placa = placa;
}

double Vehiculo::get_maxcarga() const {
    return maxcarga;
}

void Vehiculo::set_maxcarga(const double maxcarga) {
    this->maxcarga = maxcarga;
}

double Vehiculo::get_actcarga() const {
    return actcarga;
}

void Vehiculo::set_actcarga(const double actcarga) {
    this->actcarga = actcarga;
}
//16552775,S7E-946,300,2,3
void Vehiculo::lee(ifstream &input) {
    input>>cliente;
    input.get();
    getline(input,placa,',');
    input>>maxcarga;
    input.get();
}

void Vehiculo::imprime(ofstream &output) {
    output<<"Codigo del cliente: "<<cliente<<endl;
    output<<"Placa: "<<placa<<endl;
    output<<"Carga Maxima: "<<maxcarga<<endl;
    output<<"Carga actual: "<<actcarga<<endl;

}

bool Vehiculo::sePuedeAgregar(int peso_extra) {
    double nueva_carga;
    nueva_carga = actcarga + peso_extra;
    if (nueva_carga > maxcarga) {
        return false;
    }
    else {
        actcarga+=peso_extra;
        return true;
    }
}
