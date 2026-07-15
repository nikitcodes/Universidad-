//
// Created by sebas on 15/06/2026.
//

#ifndef L8_25_1_ARBOL_DRON_H
#define L8_25_1_ARBOL_DRON_H

#include "../Bibliotecas/Funciones.h"
class Dron {
public:
    Dron();
    virtual ~Dron();
    Dron(const Dron& dron);
    Dron& operator=(const Dron& dron);

    char * get_id() const;

    void set_id(char * const id);

    char * get_ubicacion() const;

    void set_ubicacion(char * const ubicacion);

    int get_capacidad() const;

    void set_capacidad(const int capacidad);

    virtual void leer(ifstream &arch);
    virtual void imprimir(ofstream &arch);


private:
    char* id;
    char* ubicacion;
    int capacidad;
};




#endif //L8_25_1_ARBOL_DRON_H
