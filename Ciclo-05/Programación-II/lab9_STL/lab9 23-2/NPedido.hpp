//
// Created by renat on 25/6/2026.
//

#ifndef LAB9_23_2_NPEDIDO_HPP
#define LAB9_23_2_NPEDIDO_HPP
#include <string>
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class NPedido {
public:
    NPedido();
    ~NPedido() = default;

    string get_codigo() const;

    void set_codigo(const string &codigo);

    int get_cantidad() const;

    void set_cantidad(const int cantidad);

    double get_peso() const;

    void set_peso(const double peso);

    void leer(ifstream &input);

    void imprimir(ofstream &output);
private:
    string codigo;
    int cantidad;
    double peso;
};


#endif //LAB9_23_2_NPEDIDO_HPP