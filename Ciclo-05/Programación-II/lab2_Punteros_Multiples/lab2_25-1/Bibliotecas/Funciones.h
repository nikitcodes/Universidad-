//
// Created by sebas on 12/04/2026.
//

#ifndef LAB25_1PREG1_FUNCIONES_H
#define LAB25_1PREG1_FUNCIONES_H
#include "lib.h"
#include "Estructuras.h"

void leerConductores(const char*nombArch,Conductores &conductores);

void leerConduc(ifstream &archConductores,int *buffDnis,char **buffNombres,int &cant);
void enviarInfoEstructura(int *buffDnis,char **buffNombres,int cant,Conductores &conductores);
void enviarInfoEstructuraInfra(int *buffCodigos,char **buffDescripciones,char **buffTipos,double *buffValores,int cant,Infracciones &infracciones);


void leerInfracciones(const char*nombArch,Infracciones &infracciones);
void leerInfraccion(ifstream &archInfracciones,int *buffCodigos,char **buffDescripciones,char **buffTipos,double *buffValores,int &cant);









#endif //LAB25_1PREG1_FUNCIONES_H
