//
// Created by sebas on 3/05/2026.
//

#ifndef INC_25_1YOSOLOXDXDXD_BIBLIOTECALISTAGENERICA_H
#define INC_25_1YOSOLOXDXDXD_BIBLIOTECALISTAGENERICA_H
#include "lib.h"

enum Lista{PRIMERBLOQUE, SEGUNDOBLOQUE};
enum Nodo{DATO, SIGUIENTE};

void creaLista(void *&lista,void*(*lee)(ifstream &),int (*clasifica)(void*&),const char*nombArch);
void generaLista(void *&lista);
void *buscarAnterior(void *recorridoIni,int numBloque,int(*clasifica)(void*&));
void insertarLista(void *&lista,void*dato,int(*clasifica)(void*&));
void imprimelista(void *lista,void (*imprime)(ofstream &,void*),const char*nombArch);







#endif //INC_25_1YOSOLOXDXDXD_BIBLIOTECALISTAGENERICA_H
