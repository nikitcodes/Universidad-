//
// Created by sebas on 7/06/2026.
//

#include "Tesoreria.h"


void Tesoreria::cargarescalas() {
    ifstream arch("ArchivosDeDatos/escalas.csv",ios::in);
    if (!arch) {
        cout<<"No se pudo abrir el archivo escalas.csv"<<endl;
        return;
    }
    int i=0;
    while (true) {
        Escala e;
        e.lee(arch);
        if (arch.eof())break;
        Iescala[i] = e;
        i++;
    }
}

void Tesoreria::cargaralumnos() {
    ifstream arch("ArchivosDeDatos/Alumnos.csv",ios::in);
    if (!arch) {
        cerr<<"No se pudo abrir el archivo Alumnos.csv"<<endl;
        exit(1);
    }
    int i=0;
    char tipo;
    while (true) {
        arch>>tipo;
        arch.get();
        if (arch.eof())break;
        Iboleta[i].lee(arch,tipo);
        i++;
    }
}

void Tesoreria::imprimeboleta() {
    ofstream output("ReporteDeBoletas.txt",ios::out);
    output<<"Codigo"<<setw(10)<<" "<<"Nombre"<<setw(40)<<" "
    <<"Escala"<<setw(10)<<" "<<"Cred."<<setw(10)<<" "<<"Licencia"
    <<setw(10)<<" "<<"Total"<<endl;
    output<<"======================================================================"<<endl;
    int i=0;
    while (Iboleta[i].esValido()) {
        Iboleta[i].imprime(output);
        i++;
    }
}

















































