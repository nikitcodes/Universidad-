//
// Created by renat on 21/6/2026.
//

#ifndef LAB9_25_1_VEHICULO_HPP
#define LAB9_25_1_VEHICULO_HPP

#include <iomanip>
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
class Vehiculo {
public:
    Vehiculo();
    ~Vehiculo();
    Vehiculo(const Vehiculo &vehiculo);
    void operator=(const Vehiculo &vehiculo);

    string get_placa() const;

    void set_placa(const string &placa);

    string get_marca() const;

    void set_marca(const string &marca);

    string get_modelo() const;

    void set_modelo(const string &modelo);

    void leer(ifstream &input);

    void imprimir(ofstream &output);


private:
    string placa;
    string marca;
    string modelo;
};
void operator >>(ifstream &input, Vehiculo &vehiculo);
void operator <<(ofstream &output, Vehiculo &vehiculo);

#endif //LAB9_25_1_VEHICULO_HPP