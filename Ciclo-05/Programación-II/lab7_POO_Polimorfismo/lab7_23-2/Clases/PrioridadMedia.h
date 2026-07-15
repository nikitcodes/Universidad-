//
// Created by sebas on 11/06/2026.
//

#ifndef LABORATORIO7_23_2_PRIORIDADMEDIA_H
#define LABORATORIO7_23_2_PRIORIDADMEDIA_H
#include "Pedido.h"


class PrioridadMedia:public Pedido {
public:

    PrioridadMedia();
    ~PrioridadMedia();
    PrioridadMedia(const PrioridadMedia& orig);
    PrioridadMedia& operator=(const PrioridadMedia& orig);

    char * get_descripcion() const;

    void set_descripcion(char * const descripcion);

    int get_nueva_fecha_entrega() const;

    void set_nueva_fecha_entrega(const int nueva_fecha_entrega);

    int get_estado() const;

    void set_estado(const int estado);

    void lee(ifstream &arch) override;
    void imprimir(ofstream &arch) override;

private:
    char*descripcion;
    int nueva_fecha_entrega;
    int estado;
};




#endif //LABORATORIO7_23_2_PRIORIDADMEDIA_H
