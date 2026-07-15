//
// Created by sebas on 11/06/2026.
//

#ifndef LABORATORIO7_23_2_ORDENVENTA_H
#define LABORATORIO7_23_2_ORDENVENTA_H

#include "Pedido.h"
class OrdenVenta {
public:
    OrdenVenta();
    ~OrdenVenta() = default;
    OrdenVenta(const OrdenVenta &orig) = default;
    OrdenVenta & operator=(const OrdenVenta &orig);
    void lee(ifstream &arch,char tipo);
    void imprimir(ofstream &arch);
private:
    Pedido *ptr_orden;
};


#endif //LABORATORIO7_23_2_ORDENVENTA_H
