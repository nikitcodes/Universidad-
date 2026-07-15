//
// Created by sebas on 7/06/2026.
//

#ifndef LAB9_23_1_BOLETA_H
#define LAB9_23_1_BOLETA_H

#include "../Bibliotecas/Funciones.h"
#include "Alumno.h"
class Boleta {
public:
    Boleta();
    ~Boleta() = default;


    void lee(ifstream &input, char tipo);
    void imprime(ofstream &output);
    bool esValido();
private:
    Alumno *pboleta;
};


#endif //LAB9_23_1_BOLETA_H
