//
// Created by sebas on 11/06/2026.
//

#ifndef LABORATORIO7_23_2_ALMACEN_H
#define LABORATORIO7_23_2_ALMACEN_H

#include "OrdenVenta.h"
class Almacen {
public:
    Almacen();
    ~Almacen() = default;
    Almacen(const Almacen &orig);
    Almacen & operator=(const Almacen &orig);
    int get_cantidad_ordenes() const;

    void set_cantidad_ordenes(const int cantidad_ordenes);

    void cargar_pedidos();
    void imprimir_pedidos();


private:
    OrdenVenta ordenes[600]{};
    int cantidad_ordenes;


};




#endif //LABORATORIO7_23_2_ALMACEN_H
