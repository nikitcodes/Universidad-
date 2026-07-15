//
// Created by sebas on 9/04/2026.
//

#include "MisFunciones.h"
void leerAlumnos(ifstream &archAlumno,struct Alumnos *alumnos) {

    int i=0;
    while (true) {
        archAlumno>>alumnos[i];
        if (archAlumno.eof()) break;
        i++;
    }
    alumnos[i].codigo = 0;
}

void leerCursos(ifstream &archCursos,struct Cursos *cursos) {
    int i=0;
    while (true) {
        archCursos>>cursos[i];
        if (archCursos.eof()) break;
        i++;
    }
    cursos[i].codigo =nullptr;
}

//INF263,202318320
void leerMatricula(ifstream &archMatricula,Alumnos *arralumnos,Cursos *arrcursos) {
    Alumnos alumno;
    Cursos curso;
    char bufferCodigo[30];
    int codAlumno;
    int indiceALumno,indiceCurso;
    while (true) {
        archMatricula.getline(bufferCodigo,30,',');
        if (archMatricula.eof()) break;

        archMatricula>>codAlumno;
        archMatricula.get();
        curso.codigo = bufferCodigo;
        alumno.codigo = codAlumno;

        indiceALumno = (arralumnos<=alumno);
        indiceCurso = (arrcursos<=curso);

        arrcursos[indiceCurso]+=arralumnos[indiceALumno];

    }
}
void actualizarCursos(struct Cursos *cursos) {
    int i=0;
    while (true) {
        if (cursos[i].codigo==nullptr) break;
        ++cursos[i];
        i++;
    }
}
void generarReporte(ofstream &archReporte,Cursos *cursos) {
    for (int i=0;cursos[i].codigo!=nullptr;++i) {
        archReporte<<cursos[i];
    }
}




































