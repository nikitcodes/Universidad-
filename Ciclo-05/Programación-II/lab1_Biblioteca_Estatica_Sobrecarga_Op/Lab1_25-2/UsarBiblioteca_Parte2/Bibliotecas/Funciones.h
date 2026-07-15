//
// Created by sebas on 9/04/2026.
//

#ifndef CREARBIBLIOTECA_PARTE1_FUNCIONES_H
#define CREARBIBLIOTECA_PARTE1_FUNCIONES_H
#include <cstring>
#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;
#include "Estructuras.h"
void operator >>(ifstream &archCurso,Cursos &curso);
void operator >>(ifstream &archAlumnos,Alumnos &alumno);
bool operator > (struct Alumnos &alumno, int codigoAlumno);
void operator +=(struct Cursos &curso,struct Alumnos &alumno);
int operator <=(struct Alumnos *arrAlumnos,struct Alumnos &alumno);
int operator <=(struct Cursos *arrCursos,struct Cursos &curso);
void operator ++(struct Cursos &curso);
void operator <<(ofstream &archRepor,struct Cursos &curso);




























#endif //CREARBIBLIOTECA_PARTE1_FUNCIONES_H
