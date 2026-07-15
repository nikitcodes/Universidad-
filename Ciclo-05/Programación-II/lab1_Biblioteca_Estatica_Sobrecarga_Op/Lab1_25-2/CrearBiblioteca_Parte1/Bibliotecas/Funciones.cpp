//
// Created by sebas on 9/04/2026.
//

#include "Funciones.h"

//INF263,Algoritmia,3.75,35030611,INGA_FLORES_CESAR_ADOLFO
void operator >>(ifstream &archCurso,Cursos &curso){
    char buffer[200];
    archCurso.getline(buffer,200,',');

    if (archCurso.eof())return;

    curso.codigo=new char[strlen(buffer)+1];
    strcpy(curso.codigo,buffer);

    archCurso.getline(buffer,200,',');
    curso.nombre=new char[strlen(buffer)+1];
    strcpy(curso.nombre,buffer);

    archCurso>>curso.creditos;
    archCurso.get();

    archCurso.ignore(100,',');

    archCurso.getline(buffer,200,'\n');
    curso.docente=new char[strlen(buffer)+1];
    strcpy(curso.docente,buffer);

    curso.numpresencial=0;
    curso.numsemipresencial=0;
    curso.numvirtual=0;
    curso.tipofinal=nullptr;

}

//202111260,GORDILLO/CASTRO/RONAL,P
void operator >>(ifstream &archAlumnos,Alumnos &alumno){
    char buffer[200];

    archAlumnos>>alumno.codigo;
    if (archAlumnos.eof()) return;
    archAlumnos.get();
    archAlumnos.getline(buffer,200,',');
    alumno.nombre=new char[strlen(buffer)+1];
    strcpy(alumno.nombre,buffer);

    archAlumnos.get(alumno.tipo);
    archAlumnos.get();

}
bool operator > (struct Alumnos &alumno, int codigoAlumno) {
    if (alumno.codigo==codigoAlumno) {
        return true;
    };
    return false;
}

bool operator > (struct Cursos &curso, char *codigoCurso) {
    if (strcmp(curso.codigo,codigoCurso)==0) {
        return true;
    };
    return false;
}

void operator +=(struct Cursos &curso,struct Alumnos &alumno) {
    if (alumno.tipo=='P') {
        curso.presencial[curso.numpresencial] = alumno;
        curso.numpresencial++;
    }
    if (alumno.tipo=='V') {
        curso.vvirtual[curso.numvirtual] = alumno;
        curso.numvirtual++;
    }
    if (alumno.tipo=='S') {
        curso.semipresencial[curso.numsemipresencial] = alumno;
        curso.numsemipresencial++;
    }
}

int operator <=(struct Alumnos *arrAlumnos,struct Alumnos &alumno) {
    for (int i=0;arrAlumnos[i].codigo!=0;i++) {
        if (arrAlumnos[i].codigo==alumno.codigo) {
            return i;
        }
    }
    return -1;
}

int operator <=(struct Cursos *arrCursos,struct Cursos &curso) {
    for (int i=0;arrCursos[i].codigo!=nullptr;i++) {
        if (strcmp(arrCursos[i].codigo,curso.codigo)==0) {
            return i;
        }
    }
    return -1;
}

void operator ++(struct Cursos &curso) {
    double total = curso.numpresencial + curso.numsemipresencial + curso.numvirtual;
    double porc = (curso.numpresencial / total) * 100;

    if (porc>=50) {
        char buffer[200] = "La clase se dictará en aula";
        curso.tipofinal = new char[strlen(buffer)+1];
        strcpy(curso.tipofinal,buffer);
    }else {
        char buffer[200] = "La clase se dictará 100% virtual";
        curso.tipofinal = new char[strlen(buffer)+1];
        strcpy(curso.tipofinal,buffer);
    }
}
void operator <<(ofstream &archRepor,struct Cursos &curso) {
    archRepor << setfill('=') << setw(60) << "" << setfill(' ') << endl;

    // Encabezado del curso
    archRepor << left << setw(10) << "CODIGO:" << curso.codigo << endl;
    archRepor << left << setw(10) << "CURSO:"  << curso.nombre << endl;
    archRepor << left << setw(10) << "DOCENTE:" << curso.docente << endl;

    archRepor << "-" << setfill('-') << setw(59) << "" << setfill(' ') << endl;

    // Estadísticas con números alineados a la derecha
    archRepor << left << setw(30) << "Alumnos presenciales:"
              << right << setw(5) << curso.numpresencial << endl;

    archRepor << left << setw(30) << "Alumnos semipresenciales:"
              << right << setw(5) << curso.numsemipresencial << endl;

    archRepor << left << setw(30) << "Alumnos virtuales:"
              << right << setw(5) << curso.numvirtual << endl;

    archRepor << "-" << setfill('-') << setw(59) << "" << setfill(' ') << endl;

    // Estado Final
    archRepor << left << setw(15) << "TIPO FINAL:";
    if (curso.tipofinal != nullptr)
        archRepor << curso.tipofinal << endl;
    else
        archRepor << "---" << endl;

    archRepor << endl; // Espacio entre cursos
}




























































