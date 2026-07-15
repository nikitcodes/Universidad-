#include <iostream>
#include "Bibliotecas/Funciones.h"
#include "Bibliotecas/MisFunciones.h"
int main() {

    ifstream archAlumno("ArchivosDeDatos/Alumnos.csv",ios::in);
    if (!archAlumno.is_open()) {
        cerr<<"No se pudo abrir el archivo de alumnos.csv"<<endl;
        exit(1);
    }
    Alumnos alumnos[100];
    leerAlumnos(archAlumno,alumnos);

    // for (int i=0;i<alumnos[i].codigo!=0;i++) {
    //     cout<<alumnos[i].codigo<<" "<<alumnos[i].nombre<<" "<<alumnos[i].tipo<<endl;
    // }

    ifstream archCursos("ArchivosDeDatos/Cursos.csv",ios::in);
    if (!archAlumno.is_open()) {
        cerr<<"No se pudo abrir el archivo de Cursos.csv"<<endl;
        exit(1);
    }
    Cursos cursos[100];
    leerCursos(archCursos,cursos);

    // for (int i=0;cursos[i].codigo!=nullptr;i++) {
    //     cout<<cursos[i].codigo<<" "<<cursos[i].nombre<<" "<<cursos[i].creditos<<" "<<cursos[i].docente<<endl;
    // }

    ifstream archMatricula("ArchivosDeDatos/Matricula.csv",ios::in);
    if (!archAlumno.is_open()) {
        cerr<<"No se pudo abrir el archivo de Matricula.csv"<<endl;
        exit(1);
    }
    leerMatricula(archMatricula,alumnos,cursos);

    actualizarCursos(cursos);

    ofstream archReporte("ArchivosDeDatos/ReporteCursos.txt",ios::out);
    generarReporte(archReporte,cursos);

    return 0;
}