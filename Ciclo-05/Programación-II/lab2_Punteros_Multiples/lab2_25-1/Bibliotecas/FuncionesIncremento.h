//
// Created by sebas on 15/04/2026.
//

#ifndef INC_25_1P1_FUNCIONESINCREMENTO_H
#define INC_25_1P1_FUNCIONESINCREMENTO_H
#include "../Sobrecargas/Sobrecargas.h"
#include "lib.h"

void cargarFaltasDeLosConductores(Faltas &faltas);
int buscarIndiceDni(int dniFalta,Conductores conductores);


void incrementarCapacidad(Faltas &faltas,int indiceDni,char *placa);
void agregarPlacaConductor(char *placa,int  indiceDni,Faltas &faltas);
void agregarPlacaNueva(char **arrPlacaConductor,char *placa);
int contadorDePlacas(char **placas,char *placa);
void guardarPlaca(char *placa,char **listaPlacas,int cantidadPlacas);


















#endif //INC_25_1P1_FUNCIONESINCREMENTO_H

