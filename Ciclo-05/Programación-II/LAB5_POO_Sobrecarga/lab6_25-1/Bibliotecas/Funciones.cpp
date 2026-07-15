//
// Created by sebas on 14/05/2026.
//

#include "Funciones.h"
char *leeCadenaExacta(ifstream &arch, char delim) {
    char cadena[1000];
    arch.getline(cadena, 1000, delim);

    // Si la lectura falló o está vacío, devolvemos nullptr
    if (arch.fail()) {
        arch.clear(); // Limpiamos el error para que no se bloquee
        return nullptr;
    }

    char *pt = new char[strlen(cadena) + 1];
    strcpy(pt, cadena);
    return pt;
}