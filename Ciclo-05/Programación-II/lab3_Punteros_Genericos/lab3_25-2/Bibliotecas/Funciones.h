//
// Created by sebas on 22/04/2026.
//

#ifndef INC_25_2YOXDXD_FUNCIONES_H
#define INC_25_2YOXDXD_FUNCIONES_H
#include <iostream>
#include <cstring>
#include <iomanip>
#include <fstream>
using namespace std;

void cargarStreamers(void *&streamers);
bool leerStreamers(ifstream &archStreamers,void *&unStreamer);
void probarStreamers(const char*nombArch,void *streamers);



void cargarComentarios(void *&comentarios);
bool leerComentarios(ifstream &archComentarios,void *&unComentario);
void probarComentarios(const char*nombArch,void *comentarios);


void actualizarComentarios(void *&streamers,void *&comentarios);

void llenarLista(char* cuenta,void *&comentarios,void **&listaComentarios);
int contarComentarios(char *cuenta,void *comentarios);


char *leerCadena(ifstream &archStreamers,char delim);

void imprimestreamersFinal(void *streamers);
void imprimirComentariosStreamer(ofstream &arch, void *listaCom);
#endif //INC_25_2YOXDXD_FUNCIONES_H
