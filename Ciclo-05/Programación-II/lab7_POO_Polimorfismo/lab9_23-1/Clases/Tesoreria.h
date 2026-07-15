//
// Created by sebas on 7/06/2026.
//

#ifndef LAB9_23_1_TESORERIA_H
#define LAB9_23_1_TESORERIA_H

#include "Boleta.h"
#include "Escala.h"
#include "../Bibliotecas/Funciones.h"
class Tesoreria {
public:
    Tesoreria()=default;
    ~Tesoreria()=default;
    void cargarescalas();
    void cargaralumnos();
    void imprimeboleta();
private:
    Boleta Iboleta[100]{};
    Escala Iescala[10]{};

};


#endif //LAB9_23_1_TESORERIA_H
