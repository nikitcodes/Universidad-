//
// Created by sebas on 13/05/2026.
//

#include "Funciones.h"
char *leerConDelimitador(ifstream &input, char delim) {
    char *pt,cadena[1000];
    input.getline(cadena,1000,delim);
    if (input.eof()) return nullptr;
    pt = new char[strlen(cadena)+1];
    strcpy(pt,cadena);
    return pt;
}



