//
// Created by sebas on 6/05/2026.
//

#ifndef ORDEDNAMIENTOYOXDXD_FUNCIONES_H
#define ORDEDNAMIENTOYOXDXD_FUNCIONES_H
#include <cstring>
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
void leerInfracciones(void *&infracciones);
bool leerDatos(ifstream &archInfracciones,void *&infracciones);
bool voidcmpDescripcion(void*a,void*b);
void imprimir(const char *nomArch, void *infracciones);
















char *leerCadena(ifstream &archInfracciones, char delim);
#endif //ORDEDNAMIENTOYOXDXD_FUNCIONES_H
