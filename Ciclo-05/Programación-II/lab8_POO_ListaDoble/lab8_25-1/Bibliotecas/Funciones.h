//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_FUNCIONES_H
#define L8_25_2_FUNCIONES_H
#include <iostream>
#include <iomanip>
#include <cstring>
#include <fstream>
using namespace std;

char *LeerConDelimitador(ifstream &input, char delimitador);
int LeerFecha(ifstream &input);
void imprimirCaracter(ofstream &output, char c);
void setCadena(char *&destino, const char *origen);
void imprimir_linea(ofstream &output, char c);























#endif //L8_25_2_FUNCIONES_H
