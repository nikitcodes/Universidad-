//
// Created by renat on 14/5/2026.
//

#include "Cliente.hpp"

Cliente::Cliente() {
    descuento = 0.0;
    distrito = nullptr;
    nombre = nullptr;
    totalPagado = 0.0;
}

Cliente::~Cliente() {
    if (distrito != nullptr) delete[] distrito;
    if (nombre != nullptr) delete[] nombre;
}

Cliente::Cliente(Cliente &cliente) {
    distrito = nullptr;
    nombre = nullptr;
    *this = cliente;
}

void Cliente::operator=(Cliente &cliente) {
    char *distrito = new char[50], *nombre = new char[50];
    cliente.get_distrito(distrito);
    cliente.get_nombre(nombre);
    dni = cliente.get_dni();
    totalPagado = cliente.get_total_pagado();
    descuento = cliente.get_descuento();
    set_nombre(nombre);
    set_distrito(distrito);
}

int Cliente::get_dni() const {
    return dni;
}

void Cliente::set_dni(const int dni) {
    this->dni = dni;
}

double Cliente::get_descuento() const {
    return descuento;
}

void Cliente::set_descuento(const double descuento) {
    this->descuento = descuento;
}

double Cliente::get_total_pagado() const {
    return totalPagado;
}

void Cliente::set_total_pagado(const double total_pagado) {
    totalPagado = total_pagado;
}

void Cliente::get_distrito(char *distrito) const {
    if (this->distrito == nullptr) distrito[0] = '\0';
    else strcpy(distrito, this->distrito);
}

void Cliente::set_distrito(const char *distrito) {
    if (this->distrito !=nullptr) delete[] this->distrito;
    this->distrito = new char[strlen(distrito) + 1]{};
    strcpy(this->distrito, distrito);
}

void Cliente::get_nombre(char *nombre) const {
    if (this->nombre == nullptr) nombre[0] = '\0';
    else strcpy(nombre, this->nombre);
}

void Cliente::set_nombre(const char *nombre) {
    if (this->nombre !=nullptr) delete[] this->nombre;
    this->nombre = new char[strlen(nombre) + 1]{};
    strcpy(this->nombre, nombre);
}
//63640178,CABRERA CANALES GUILLERMO EDRIC,Magdalena del Mar,S,18.78%
//66039166,LAURA WONG MELVIN HENRRY,Rimac,N
void operator >>(ifstream &input, Cliente &cliente) {
    int dni;
    char ignorar;
    double descuento;
    input>>dni>>ignorar;
    if (input.eof()) return;
    char *nombre, *distrito;
    nombre = LeerConDelimitador(input, ',');
    distrito = LeerConDelimitador(input, ',');
    if (input.get()=='S') {
        input>>ignorar>>descuento>>ignorar;
        cliente.set_descuento(descuento);
    }
    input.get();

    cliente.set_nombre(nombre);
    cliente.set_distrito(distrito);
    cliente.set_dni(dni);
}

void operator <<(ofstream &output, Cliente &cliente) {
    char *distrito = new char[50], *nombre = new char[50];
    cliente.get_distrito(distrito);
    cliente.get_nombre(nombre);
    output<<cliente.get_dni()<<setw(10)<<" "<<nombre<<setw(50-strlen(nombre))
    <<" "<<distrito<<setw(30 - strlen(distrito))<<cliente.get_descuento()<<"%"
    <<setw(10)<<cliente.get_total_pagado()<<endl;
}















