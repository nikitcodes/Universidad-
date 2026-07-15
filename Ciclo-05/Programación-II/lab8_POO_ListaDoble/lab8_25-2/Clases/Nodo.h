//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_NODO_H
#define L8_25_2_NODO_H
#include "Metrica.h"
#include "../Bibliotecas/Funciones.h"

class Lista;

class Nodo {
public:
    Nodo();
    ~Nodo() = default;
    friend class Lista;

    bool cmp_metricas(Metrica *metrica);


private:
    Metrica *metrica;
    Nodo *anterior;
    Nodo *siguiente;
};


#endif //L8_25_2_NODO_H
