//
// Created by sebas on 11/06/2026.
//

#include "Pedido.h"
Pedido::Pedido() {
    char* codigo;
    int dni_cliente;
    double subtotal;
    int fecha;
    char* estado;
    double total;

}
Pedido::~Pedido() {
    delete [] codigo;
    delete [] estado;
}
Pedido::Pedido(const Pedido &pedido):Pedido() {
    *this = pedido;
}
Pedido& Pedido::operator=(const Pedido &pedido) {
    if (this != &pedido) {
        this->set_codigo(pedido.get_codigo());
        this->set_dni_cliente(pedido.get_dni_cliente());
        this->set_subtotal(pedido.get_subtotal());
        this->set_fecha(pedido.get_fecha());
        this->set_estado(pedido.get_estado());
        this->set_total(pedido.get_total());
    }
    return *this;
}

char * Pedido::get_codigo() const {
    return codigo;
}

void Pedido::set_codigo(char * const codigo) {
    setCadena(this->codigo, codigo);
}

int Pedido::get_dni_cliente() const {
    return dni_cliente;
}

void Pedido::set_dni_cliente(const int dni_cliente) {
    this->dni_cliente = dni_cliente;
}

double Pedido::get_subtotal() const {
    return subtotal;
}

void Pedido::set_subtotal(const double subtotal) {
    this->subtotal = subtotal;
}

int Pedido::get_fecha() const {
    return fecha;
}

void Pedido::set_fecha(const int fecha) {
    this->fecha = fecha;
}

char * Pedido::get_estado() const {
    return estado;
}

void Pedido::set_estado(char * const estado) {
    setCadena(this->estado, estado);
}

double Pedido::get_total() const {
    return total;
}

void Pedido::set_total(const double total) {
    this->total = total;
}

void Pedido::lee(ifstream &arch) {
    codigo = leerCadena(arch,',');
    arch>>dni_cliente;
    arch.get();
    arch>>subtotal;
    arch.get();
    fecha = LeerFecha(arch);
    arch.get();
}


void Pedido::imprimir(ofstream &arch) {
    arch<<codigo<<setw(20)<<dni_cliente<<setw(20)<<fecha<<setw(15)<<subtotal<<setw(20);
}










































