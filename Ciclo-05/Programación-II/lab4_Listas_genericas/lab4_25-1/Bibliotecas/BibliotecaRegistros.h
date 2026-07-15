//
// Created by sebas on 3/05/2026.
//

#ifndef INC_25_1YOSOLOXDXDXD_BIBLIOTECAREGISTROS_H
#define INC_25_1YOSOLOXDXDXD_BIBLIOTECAREGISTROS_H
#include "lib.h"

char *LeerConDelimitador(ifstream &input, char delimitador);




void *leeReg(ifstream &input);
void imprimereg(ofstream &output, void *dato);
void ImprimirFecha(ofstream &output, int fecha);
int clasificaRegistro(void *&dato);

















#endif //INC_25_1YOSOLOXDXDXD_BIBLIOTECAREGISTROS_H
