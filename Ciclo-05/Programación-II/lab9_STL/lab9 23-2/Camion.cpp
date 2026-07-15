//
// Created by renat on 25/6/2026.
//

#include "Camion.hpp"

int Camion::get_ejes() const {
    return ejes;
}

void Camion::set_ejes(const int ejes) {
    this->ejes = ejes;
}

int Camion::get_llantas() const {
    return llantas;
}

void Camion::set_llantas(const int llantas) {
    this->llantas = llantas;
}
//2,3
void Camion::lee(ifstream &input) {
    Vehiculo::lee(input);
    input>>ejes;
    input.get();
    input>>llantas;
    input.get();
}

void Camion::imprime(ofstream &output) {
    Vehiculo::imprime(output);
    output<<"Ejes: "<<ejes<<endl;
    output<<"LLantas: "<<llantas<<endl;
    if (mdeposito.size() == 0) {
        output<<"No hay pedidos para el cliente"<<endl;
    }
    else {
        output<<"Lista de pedidos:"<<endl;
        for (auto it= mdeposito.begin();it!=mdeposito.end();++it) {
            it->second.imprimir(output);
        }
    }
    output<<endl;
}

void Camion::agregar_pedido(NPedido &pedido) {
    if (sePuedeAgregar(pedido.get_peso())) {
        int cant_pedidos = mdeposito.size();
        if (cant_pedidos<5) {
            mdeposito[cant_pedidos]=pedido;
        }
    }
}
