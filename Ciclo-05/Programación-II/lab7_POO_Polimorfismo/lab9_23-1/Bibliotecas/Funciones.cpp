//
// Created by sebas on 7/06/2026.
//

#include "Funciones.h"
char *leerCadena(ifstream &arch,char delim) {
    char cadena[1000];
    if (arch.eof())return nullptr;
    arch.getline(cadena,1000,delim);
    char *pt = new char[strlen(cadena)+1];
    strcpy(pt,cadena);
    return pt;
}
void setCadena(char *&destino, char *origen) {
    delete [] destino;
    if (origen != nullptr) {
        destino = new char[strlen(origen)+1];
        strcpy(destino,origen);
    }else {
        destino = nullptr;
    }
}
























