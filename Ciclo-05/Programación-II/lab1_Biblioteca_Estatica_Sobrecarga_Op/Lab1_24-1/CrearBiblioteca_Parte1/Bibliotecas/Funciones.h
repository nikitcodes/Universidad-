 //
// Created by sebas on 1/04/2026.
//

#ifndef CREARBIBLIOTECA_PARTE1_FUNCIONES_H
#define CREARBIBLIOTECA_PARTE1_FUNCIONES_H
#include <iostream>
#include <iomanip>
#include <fstream>
#include <cstring>

#include "Estructuras.h"
void operator >>(std::ifstream &arch,struct Plato &plato) ;
void operator >>(std::ifstream &arch,struct Repartidor &repartidor);
void operator >>(std::ifstream &arch,struct Pedido &pedido);






#endif //CREARBIBLIOTECA_PARTE1_FUNCIONES_H