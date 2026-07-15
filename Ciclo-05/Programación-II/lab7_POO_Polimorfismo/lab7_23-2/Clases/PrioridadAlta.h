//
// Created by sebas on 11/06/2026.
//

#ifndef LABORATORIO7_23_2_PRIORIDADALTA_H
#define LABORATORIO7_23_2_PRIORIDADALTA_H
#include "Pedido.h"


class PrioridadAlta:public Pedido {
public:
    PrioridadAlta();
    ~PrioridadAlta() override = default;
    PrioridadAlta(const PrioridadAlta& orig);
    PrioridadAlta& operator=(const PrioridadAlta& orig);
    double get_recargo() const;

    void set_recargo(const double recargo);

    double get_total() const;

    void set_total(const double total);
    void lee(ifstream &arch) override;
    void imprimir(ofstream &arch) override;

private:
    double recargo;
    double total;
};


#endif //LABORATORIO7_23_2_PRIORIDADALTA_H
