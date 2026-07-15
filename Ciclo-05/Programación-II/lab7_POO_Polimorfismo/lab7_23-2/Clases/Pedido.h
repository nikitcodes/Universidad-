//
// Created by sebas on 11/06/2026.
//

#ifndef LABORATORIO7_23_2_PEDIDO_H
#define LABORATORIO7_23_2_PEDIDO_H

#include "../Bibliotecas/Funciones.h"
class Pedido {
public:

    Pedido();
    virtual ~Pedido();
    Pedido(const Pedido &pedido);
    Pedido &operator=(const Pedido &pedido);

    char * get_codigo() const;

    void set_codigo(char * const codigo);

    int get_dni_cliente() const;

    void set_dni_cliente(const int dni_cliente);

    double get_subtotal() const;

    void set_subtotal(const double subtotal);

    int get_fecha() const;

    void set_fecha(const int fecha);

    char * get_estado() const;

    void set_estado(char * const estado);

    double get_total() const;

    void set_total(const double total);

    virtual void lee(ifstream &arch);
    virtual void imprimir(ofstream &arch);






private:
    char* codigo;
    int dni_cliente;
    double subtotal;
    int fecha;
    char* estado;
    double total;
};


#endif //LABORATORIO7_23_2_PEDIDO_H
