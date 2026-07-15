//
// Created by renat on 25/6/2026.
//

#ifndef LAB9_23_2_VEHICULO_HPP
#define LAB9_23_2_VEHICULO_HPP
#include <string>
#include <iostream>
#include <fstream>
#include <iomanip>

#include "NPedido.hpp"
using namespace std;

class Vehiculo {
public:
    Vehiculo();
    virtual ~Vehiculo() = default;

    int get_cliente() const;

    void set_cliente(const int cliente);

    string get_placa() const;

    void set_placa(const string &placa);

    double get_maxcarga() const;

    void set_maxcarga(const double maxcarga);

    double get_actcarga() const;

    void set_actcarga(const double actcarga);

    virtual void lee(ifstream &input);

    virtual void imprime(ofstream &output);

    virtual void agregar_pedido(NPedido &pedido) = 0;

    bool sePuedeAgregar(int peso_extra);
private:
    int cliente;
    string placa;
    double maxcarga;
    double actcarga;
};


#endif //LAB9_23_2_VEHICULO_HPP