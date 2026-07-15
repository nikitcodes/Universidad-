//
// Created by renat on 25/6/2026.
//

#include "NVehiculo.hpp"

NVehiculo::NVehiculo() {
    unidad = nullptr;
}

void NVehiculo::asigar_unidad(Vehiculo *v) {
    unidad = v;
}

void NVehiculo::imprimir(ofstream &output) {
    unidad->imprime(output);
}

bool NVehiculo::operator<(const NVehiculo &nv) {
    return unidad->get_cliente() < nv.unidad->get_cliente();
}

bool NVehiculo::esElMismoCliente(int codigo_cliente) {
    return unidad->get_cliente()==codigo_cliente;
}

void NVehiculo::agregarPedido(NPedido &pedido) {
    unidad->agregar_pedido(pedido);
}
