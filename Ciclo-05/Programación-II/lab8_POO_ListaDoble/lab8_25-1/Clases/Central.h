//
// Created by sebas on 17/06/2026.
//

#ifndef LAB8_25_1_YOXDARBOL_CENTRAL_H
#define LAB8_25_1_YOXDARBOL_CENTRAL_H

#include "Arbol.h"
#include "Nodo.h"
#include "../Bibliotecas/Funciones.h"
class Central {
public:
    Central() = default;
    ~Central() = default;

    void carga();
    void muestra();


private:
    Arbol ADrones;
    void cabecera(ofstream &output);
};


#endif //LAB8_25_1_YOXDARBOL_CENTRAL_H
