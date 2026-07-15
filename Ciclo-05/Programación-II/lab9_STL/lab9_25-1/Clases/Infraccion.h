//
// Created by renat on 21/6/2026.
//

#ifndef LAB9_25_1_INFRACCION_HPP
#define LAB9_25_1_INFRACCION_HPP
#include <iomanip>
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
class Infraccion {
public:
    Infraccion();
    ~Infraccion();
    Infraccion(const Infraccion &infraccion);
    void operator=(const Infraccion &infraccion);

    string get_codigo() const;

    void set_codigo(const string &codigo);

    double get_multa() const;

    void set_multa(const double multa);

    string get_gravedad() const;

    void set_gravedad(const string &gravedad);

    string get_descripcion() const;

    void set_descripcion(const string &descripcion);

    void leer(ifstream &input);

    void imprimir(ofstream &output);

    bool operator < (Infraccion &infraccion);
private:
    string codigo;
    double multa;
    string gravedad;
    string descripcion;
};
void operator >>(ifstream &input, Infraccion &infraccion);
void operator <<(ofstream &output, Infraccion &infraccion);

#endif //LAB9_25_1_INFRACCION_HPP