//
// Created by renat on 21/6/2026.
//

#include "Vehiculo.hpp"

Vehiculo::Vehiculo() {

}

Vehiculo::~Vehiculo() {

}

Vehiculo::Vehiculo(const Vehiculo &vehiculo) {
    *this = vehiculo;
}

void Vehiculo::operator=(const Vehiculo &vehiculo) {
    this->marca = vehiculo.marca;
    this->modelo = vehiculo.modelo;
    this->placa = vehiculo.placa;
}

string Vehiculo::get_placa() const {
    return placa;
}

void Vehiculo::set_placa(const string &placa) {
    this->placa = placa;
}

string Vehiculo::get_marca() const {
    return marca;
}

void Vehiculo::set_marca(const string &marca) {
    this->marca = marca;
}

string Vehiculo::get_modelo() const {
    return modelo;
}

void Vehiculo::set_modelo(const string &modelo) {
    this->modelo = modelo;
}


void operator >>(ifstream &input, Vehiculo &vehiculo) {
    vehiculo.leer(input);
}
void operator <<(ofstream &output, Vehiculo &vehiculo) {
    vehiculo.imprimir(output);
}
//M421-807,Honda,Fit
void Vehiculo::leer(ifstream &input) {
    getline(input,placa,',');
    getline(input,marca,',');
    getline(input,modelo,'\n');
}

void Vehiculo::imprimir(ofstream &output) {
    output<<placa<<setw(13-placa.size())<<" "<<marca<<setw(13-marca.size())<<" "
    <<modelo<<endl;
}

