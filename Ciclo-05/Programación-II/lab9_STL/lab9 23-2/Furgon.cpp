//
// Created by renat on 25/6/2026.
//

#include "Furgon.hpp"

int Furgon::get_filas() const {
    return filas;
}

void Furgon::set_filas(const int filas) {
    this->filas = filas;
}

int Furgon::get_puertas() const {
    return puertas;
}

void Furgon::set_puertas(const int puertas) {
    this->puertas = puertas;
}
//2,3

void Furgon::lee(ifstream &input) {
    Vehiculo::lee(input);
    input>>filas;
    input.get();
    input>>puertas;
    input.get();
}

void Furgon::imprime(ofstream &output) {
    Vehiculo::imprime(output);
    output<<"filas: "<<filas<<endl;
    output<<"puertas: "<<puertas<<endl;
    if (pdeposito.empty()) {
        output<<"No hay pedidos para el cliente"<<endl;
    }
    else {
        output<<"Lista de pedidos:"<<endl;
        Vehiculo *v;
        while (!pdeposito.empty()) {
            pdeposito.front().imprimir(output);
            pdeposito.pop_front();
        }
    }
    output<<endl;
}

void Furgon::agregar_pedido(NPedido &pedido) {
    if (sePuedeAgregar(pedido.get_peso())) {
        pdeposito.push_front(pedido);
    }
}
