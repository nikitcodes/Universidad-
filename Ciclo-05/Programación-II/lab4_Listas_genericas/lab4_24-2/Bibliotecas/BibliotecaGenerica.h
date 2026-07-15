//
// Created by sebas on 2/05/2026.
//

#ifndef INC_24_2_BIBLIOTECAGENERICA_H
#define INC_24_2_BIBLIOTECAGENERICA_H

#include "lib.h"
void construir(void *&lista);
void insertarAlFinal(void *&lista, void *elemento);
bool esListaVacia(void *&lista);

void creaLista(void *&lista,void*(*leeNumeros)(ifstream &),const char*nombArch);
// void cargaLista(void *&lista,compruebaRegistro,leeOrdenes,"numeros2.txt");
// void mustraLista(void *&lista,imprimeNumeros,"repnum.txt");















#endif //INC_24_2_BIBLIOTECAGENERICA_H
