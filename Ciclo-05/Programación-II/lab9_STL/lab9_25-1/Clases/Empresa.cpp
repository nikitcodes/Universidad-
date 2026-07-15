//
// Created by renat on 21/6/2026.
//

#include "Empresa.hpp"

#include <algorithm>

#include "../Bibliotecas/FuncionesAuxiliares.hpp"

Empresa::Empresa() {

}

Empresa::~Empresa() {

}

int Empresa::get_dni() const {
    return dni;
}

void Empresa::set_dni(const int dni) {
    this->dni = dni;
}

string Empresa::get_nombre() const {
    return nombre;
}

void Empresa::set_nombre(const string &nombre) {
    this->nombre = nombre;
}

string Empresa::get_distrito() const {
    return distrito;
}

void Empresa::set_distrito(const string &distrito) {
    this->distrito = distrito;
}


void operator >>(ifstream &input, Empresa &empresa) {
    empresa.leer(input);
}
void operator <<(ofstream &output, Empresa &empresa) {
    empresa.imprimir(output);
}
//77763722,FARFAN SALAZAR MARGOT,LA MOLINA

void Empresa::leer(ifstream &input) {
    input>>dni;
    if (input.eof()) {return;}
    input.get();
    getline(input,nombre,',');
    getline(input,distrito,'\n');
}

void Empresa::imprimir(ofstream &output) {
    output<<"DNI: "<<dni<<setw(15)<<" "<<"NOMBRE: "<<nombre<<setw(15)<<" "
    <<"DISTRITO: "<<distrito<<endl;
    output<<"VEHICULOS DE LA EMPRESA:"<<endl;
    output<<"PLACA"<<setw(8)<<" "<<"MARCA"<<setw(8)<<" "<<"MODELO"<<endl;
    for (auto it = vehiculos.begin(); it != vehiculos.end(); it++) {
        output<<it->second;
    }
    imprimir_caracter(output,'-');
    output<<"MULTAS IMPUESTAS:"<<endl;
    output<<"PLACA"<<setw(5)<<" "<<"FECHA DE INFRACCION"<<setw(5)<<" "
    <<"CODIGO DE INFRACCION"<<setw(5)<<" "<<"MULTA"<<setw(5)<<" "<<"PAGADA"
    <<setw(5)<<" "<<"FECHA DE PAGO"<<endl;
    for (Multa m: multasRecibidas) {
        output<<m;
    }
}

bool Empresa::operator<(Empresa &empresa) {
    return this->dni < empresa.get_dni();
}

void Empresa::operator+=(Vehiculo &vehiculo) {
    vehiculos[vehiculo.get_placa()] = vehiculo;
}

bool Empresa::tieneEsteVehiculo(string placa_vehiculo) {

    for (auto it = vehiculos.begin(); it != vehiculos.end(); it++) {
        if (it->first==placa_vehiculo) {
            return true;
        }
    }
    return false;
}

void Empresa::operator+=(Multa &multa) {
    multasRecibidas.push_back(multa);
}

void Empresa::ordenar_multas() {
    sort(multasRecibidas.begin(),multasRecibidas.end());
}

void Empresa::eliminaInfraccionesPagadas() {
    int j=0;
    int cant_multas = multasRecibidas.size();
    for (int i=0;i<cant_multas;i++) {
        Multa m = multasRecibidas[j];
        if (m.is_pagada()) {
            multasRecibidas.erase(multasRecibidas.begin()+j);
            j--;
        }
        j++;
    }
}
