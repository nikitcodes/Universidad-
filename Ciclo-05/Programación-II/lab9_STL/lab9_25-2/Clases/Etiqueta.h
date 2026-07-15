//
// Created by sebas on 21/06/2026.
//

#ifndef L9_25_2_ETIQUETA_H
#define L9_25_2_ETIQUETA_H

#include "../Biblioteca/Funciones.h"

class Etiqueta {
public:
    Etiqueta() = default;
    ~Etiqueta() = default;
    Etiqueta(const Etiqueta &etiqueta);
    Etiqueta& operator=(const Etiqueta &etiqueta);

    string get_codigo() const;

    void set_codigo(const string &codigo);

    string get_nombre() const;

    void set_nombre(const string &nombre);


    void leer(ifstream &arch);
    void imprimir(ofstream &output);




private:
    string codigo;
    string nombre;

};

void operator >> (ifstream &input, Etiqueta &etiqueta);
void operator <<(ofstream &output, Etiqueta &etiqueta);



#endif //L9_25_2_ETIQUETA_H
