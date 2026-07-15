//
// Created by renat on 21/6/2026.
//

#ifndef LAB9_25_1_EMPRESA_HPP
#define LAB9_25_1_EMPRESA_HPP
#include "Vehiculo.hpp"
#include "Multa.hpp"
#include "map"
#include "vector"
class Empresa {
public:
    Empresa();
    ~Empresa();

    int get_dni() const;

    void set_dni(const int dni);

    string get_nombre() const;

    void set_nombre(const string &nombre);

    string get_distrito() const;

    void set_distrito(const string &distrito);

    void leer(ifstream &input);
    void imprimir(ofstream &output);
    bool operator <(Empresa &empresa);
    void operator +=(Vehiculo &vehiculo);
    void operator +=(Multa &multa);
    bool tieneEsteVehiculo(string placa_vehiculo);
    void ordenar_multas();
    void eliminaInfraccionesPagadas();
private:
    int dni;
    string nombre;
    string distrito;
    map<string, Vehiculo> vehiculos;
    vector<Multa> multasRecibidas;
};
void operator >>(ifstream &input, Empresa &empresa);
void operator <<(ofstream &output, Empresa &empresa);

#endif //LAB9_25_1_EMPRESA_HPP