//
// Created by renat on 25/6/2026.
//

#ifndef LAB9_23_2_FURGON_HPP
#define LAB9_23_2_FURGON_HPP
#include "Vehiculo.hpp"
#include <list>

#include "NPedido.hpp"

class Furgon: public Vehiculo{
public:
    Furgon() = default;
    ~Furgon()override = default;

    int get_filas() const;

    void set_filas(const int filas);

    int get_puertas() const;

    void set_puertas(const int puertas);

    void lee(ifstream &input) override;

    void imprime(ofstream &output) override;

    void agregar_pedido(NPedido &pedido) override;
private:
    int filas;
    int puertas;
    list<NPedido> pdeposito;
};


#endif //LAB9_23_2_FURGON_HPP