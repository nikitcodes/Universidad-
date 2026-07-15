//
// Created by sebas on 11/06/2026.
//

#ifndef LABORATORIO7_23_2_PRIORIDADBAJA_H
#define LABORATORIO7_23_2_PRIORIDADBAJA_H
#include "Pedido.h"


class PrioridadBaja:public Pedido {
public:
    PrioridadBaja();
    ~PrioridadBaja() override = default;
    PrioridadBaja(const PrioridadBaja& orig);
    PrioridadBaja& operator=(const PrioridadBaja& orig);

    int get_dias_espera() const;

    void set_dias_espera(const int dias_espera);

    int get_nueva_fecha_entrega() const;

    void set_nueva_fecha_entrega(const int nueva_fecha_entrega);

    void lee(ifstream &arch) override;
    void imprimir(ofstream &arch) override;
private:
    int dias_espera;
    int nueva_fecha_entrega;
};




#endif //LABORATORIO7_23_2_PRIORIDADBAJA_H
