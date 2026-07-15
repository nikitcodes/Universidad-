//
// Created by renat on 21/6/2026.
//

#include "Multa.hpp"

#include "../Bibliotecas/FuncionesAuxiliares.hpp"



Multa::Multa(const Multa &multa) {
    *this = multa;
}

void Multa::operator=(const Multa &multa) {
    this->multa = multa.multa;
    this->codMulta = multa.codMulta;
    this->pagada = multa.pagada;
    this->fechaDePago = multa.fechaDePago;
    this->fecha = multa.fecha;
    this->placa = multa.placa;
}

int Multa::get_fecha() const {
    return fecha;
}

void Multa::set_fecha(const int fecha) {
    this->fecha = fecha;
}

string Multa::get_placa() const {
    return placa;
}

void Multa::set_placa(const string &placa) {
    this->placa = placa;
}

string Multa::get_cod_multa() const {
    return codMulta;
}

void Multa::set_cod_multa(const string &cod_multa) {
    codMulta = cod_multa;
}

double Multa::get_multa() const {
    return multa;
}

void Multa::set_multa(const double multa) {
    this->multa = multa;
}

bool Multa::is_pagada() const {
    return pagada;
}

void Multa::set_pagada(const bool pagada) {
    this->pagada = pagada;
}

int Multa::get_fecha_de_pago() const {
    return fechaDePago;
}

void Multa::set_fecha_de_pago(const int fecha_de_pago) {
    fechaDePago = fecha_de_pago;
}

void operator >>(ifstream &input, Multa &multa) {
    multa.leer(input);
}
void operator <<(ofstream &output, Multa &multa) {
    multa.imprimir(output);
}

void Multa::leer(ifstream &input) {
    fecha = leer_fecha(input);
    if (input.eof()) return;
    getline(input, placa,',');
    getline(input,codMulta,',');
    char Qpagada;
    input>>Qpagada;
    if (Qpagada=='P') {
        pagada = true;
        input.get();
        fechaDePago = leer_fecha(input);
    }
    else {
        pagada = false;
        input.get();
    }
}

void Multa::imprimir(ofstream &output) {
    output<<placa<<setw(7)<<" ";
    imprimir_fecha(output,fecha);
    output<<setw(21)<<codMulta<<setw(18)<<multa<<setw(7)<<" ";
    if (pagada) {
        output<<"SI"<<setw(9)<<" ";
        imprimir_fecha(output,fechaDePago);
        output<<endl;
    }
    else {
        output<<"NO"<<endl;
    }
}

bool Multa::operator<(Multa &m) {
    return fecha < m.get_fecha();
}
