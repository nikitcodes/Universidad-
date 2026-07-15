//
// Created by sebas on 11/06/2026.
//

#ifndef LABORATORIO7_23_2_FUNCIONES_H
#define LABORATORIO7_23_2_FUNCIONES_H
#include <cstring>
#include <iomanip>
#include <iostream>
#include <fstream>
using namespace std;

char* leerCadena(ifstream &arch,char delim);
void setCadena(char *&cad,const char *aux);
int LeerFecha(ifstream &input);
void ImprimirLinea(ofstream &output, char caracter);


#endif //LABORATORIO7_23_2_FUNCIONES_H
