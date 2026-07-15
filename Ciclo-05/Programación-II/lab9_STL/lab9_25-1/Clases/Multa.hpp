//
// Created by renat on 21/6/2026.
//

#ifndef LAB9_25_1_MULTA_HPP
#define LAB9_25_1_MULTA_HPP
#include <iomanip>
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Multa {
public:
    Multa() = default;
    ~Multa() = default;
    Multa(const Multa &multa);
    void operator=(const Multa &multa);

    int get_fecha() const;

    void set_fecha(const int fecha);

    string get_placa() const;

    void set_placa(const string &placa);

    string get_cod_multa() const;

    void set_cod_multa(const string &cod_multa);

    double get_multa() const;

    void set_multa(const double multa);

    bool is_pagada() const;

    void set_pagada(const bool pagada);

    int get_fecha_de_pago() const;

    void set_fecha_de_pago(const int fecha_de_pago);

    void leer(ifstream &input);
    void imprimir(ofstream &output);
    bool operator <(Multa &m);
private:
    int fecha;
    string placa;
    string codMulta;
    double multa;
    bool pagada;
    int fechaDePago;
};
void operator >>(ifstream &input, Multa &multa);
void operator <<(ofstream &output, Multa &multa);

#endif //LAB9_25_1_MULTA_HPP