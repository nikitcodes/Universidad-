//
// Created by sebas on 21/06/2026.
//

#ifndef L9_25_2_CATEGORIA_H
#define L9_25_2_CATEGORIA_H

#include "../Biblioteca/Funciones.h"
class Categoria {
public:
    Categoria() = default;
    ~Categoria() = default;
    Categoria(const Categoria &categoria);
    Categoria& operator=(const Categoria &categoria);

    string get_codigo() const;

    void set_codigo(const string &codigo);

    string get_nombrea() const;

    void set_nombrea(const string &nombrea);

    string get_descripcion() const;

    void set_descripcion(const string &descripcion);

    void leer(ifstream &file);
    void imprimir(ofstream &file);

    bool operator<(const Categoria &c) const;


private:
    string codigo;
    string nombrea;
    string descripcion;
};

void operator>>(ifstream &arch,Categoria &categoria);
void operator<<(ofstream &arch,Categoria &categoria);



#endif //L9_25_2_CATEGORIA_H
