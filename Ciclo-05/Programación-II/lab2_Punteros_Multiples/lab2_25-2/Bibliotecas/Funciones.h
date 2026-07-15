//
// Created by sebas on 16/04/2026.
//

#ifndef INC_25_2YOSOLOXD_FUNCIONES_H
#define INC_25_2YOSOLOXD_FUNCIONES_H
#include <iostream>
#include <iomanip>
#include <cstring>
#include <fstream>
using namespace std;
void cargarCategorias(const char*nombArch,char***&categorias);
void cargarStreamers(const char*nombArch,char***&streamers,int **&fechasPromedio,long long **&tiempoRepSeguidores);
void cargarComentarios(const char*nombArch,char ***&comentarios,char***&etiquetas);

void leerComentarios(ifstream &archComentarios,char**&comentario,char**&etiquetasComentario);
bool leerEtiqueta(ifstream &archComentarios,char *&etiqueta);
void cargarEtiquetas(ifstream &archComentarios,char **&etiquetasComentario);


void incrementarEtiquetas(char***&etiquetas,int num,int capacidad);
void incrementarComentarios(char ***&comentarios,int num,int capacidad);
void incrementarStreamers(char ***&streamers,int num,int capacidad);
void incrementarFechasProme(int **&fechasPromedio,int num,int capacidad);
void incrementarTiempRepSegui(long long **&tiempoRepSeguidores,int num,int capacidad);



void leerStreamers(ifstream &archStreamers,char **&streamer,int *&fechaPromedio,long long *&tiempoRepSeguid);
void incrementarPorIncremento(char ***&categorias,int num,int &capacidad);
void leerCategoria(ifstream &archCategorias,char **&categoria);
char *leerCadena(ifstream &archCategorias,char delim);
#endif //INC_25_2YOSOLOXD_FUNCIONES_H
