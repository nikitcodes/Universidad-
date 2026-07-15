//
// Created by sebas on 9/04/2026.
//

#ifndef USARBIBLIOTECA_PARTE2_MISFUNCIONES_H
#define USARBIBLIOTECA_PARTE2_MISFUNCIONES_H
#include "Funciones.h"

void leerAlumnos(ifstream &archAlumno,struct Alumnos *alumnos);
void leerCursos(ifstream &archCursos,struct Cursos *cursos);
void leerMatricula(ifstream &archMatricula,Alumnos *arralumnos,Cursos *arrcursos);
void actualizarCursos(struct Cursos *cursos);
void generarReporte(ofstream &archReporte,Cursos *cursos);













#endif //USARBIBLIOTECA_PARTE2_MISFUNCIONES_H
