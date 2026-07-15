//
// Created by sebas on 17/06/2026.
//

#ifndef LAB8_25_1_YOXDARBOL_NODO_H
#define LAB8_25_1_YOXDARBOL_NODO_H
#include "Dron.h"

class Arbol;
#include "../Bibliotecas/Funciones.h"
class Nodo {
public:
    Nodo();
    ~Nodo() = default;
    friend class Arbol;

    bool comparar_dron(Dron *dron);
private:
    Dron *dron;
    Nodo *izq;
    Nodo *der;

};


#endif //LAB8_25_1_YOXDARBOL_NODO_H
