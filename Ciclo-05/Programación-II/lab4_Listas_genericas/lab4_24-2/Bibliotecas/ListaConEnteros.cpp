//
// Created by sebas on 2/05/2026.
//

#include "ListaConEnteros.h"
#include "BibliotecaGenerica.h"

void *leeNumeros(ifstream &archivo) {
    int *num = new int;
    archivo>>*num;
    if (archivo.eof())return nullptr;
    return num;

}













