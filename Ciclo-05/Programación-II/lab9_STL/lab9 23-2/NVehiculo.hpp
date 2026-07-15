//
// Created by renat on 25/6/2026.
//

#ifndef LAB9_23_2_NVEHICULO_HPP
#define LAB9_23_2_NVEHICULO_HPP
#include "NPedido.hpp"
#include "Vehiculo.hpp"


class NVehiculo {
public:
    NVehiculo();
    ~NVehiculo() = default;
    void asigar_unidad(Vehiculo *v);
    void imprimir(ofstream &output);
    bool operator < (const NVehiculo &nv);
    bool esElMismoCliente(int codigo_cliente);
    void agregarPedido(NPedido &pedido);
private:
    Vehiculo *unidad;
};


#endif //LAB9_23_2_NVEHICULO_HPP