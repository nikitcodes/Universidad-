//
// Created by renat on 25/6/2026.
//

#include "NPedido.hpp"

NPedido::NPedido() {
    cantidad = 0;
}

string NPedido::get_codigo() const {
    return codigo;
}

void NPedido::set_codigo(const string &codigo) {
    this->codigo = codigo;
}

int NPedido::get_cantidad() const {
    return cantidad;
}

void NPedido::set_cantidad(const int cantidad) {
    this->cantidad = cantidad;
}

double NPedido::get_peso() const {
    return peso;
}

void NPedido::set_peso(const double peso) {
    this->peso = peso;
}
//50375303,CRU.009,5,200

void NPedido::leer(ifstream &input) {
    getline(input,codigo,',');
    input>>cantidad;
    input.get();
    input>>peso;
    input.get();
}

void NPedido::imprimir(ofstream &output) {
    output<<setw(5)<<" "<<codigo<<setw(5)<<cantidad<<setw(5)<<peso<<endl;
}
