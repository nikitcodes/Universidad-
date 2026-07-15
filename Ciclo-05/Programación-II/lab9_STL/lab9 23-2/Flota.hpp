//
// Created by renat on 25/6/2026.
//

#ifndef LAB9_23_2_FLOTA_HPP
#define LAB9_23_2_FLOTA_HPP
#include "NVehiculo.hpp"
#include <vector>

class Flota {
public:
    Flota() = default;
    ~Flota() = default;
    void cargarflota();
    void cargarflota2();
    void muestracarga();
    void muestracarga2();
    void cargapedidos();
private:
    vector<NVehiculo> vflota;
    int buscarCliente(int codigo_cliente);
};


#endif //LAB9_23_2_FLOTA_HPP