//
// Created by sebas on 15/04/2026.
//

#include "FuncionesIncremento.h"
#define INC 2
void cargarFaltasDeLosConductores(Faltas &faltas) {

    faltas.conductores +="ArchivosDeDatos/conductores.csv";
    faltas.infracciones +="ArchivosDeDatos/infracciones.csv";

    faltas.placas = new char**[faltas.conductores.cantidad]{};
    faltas.capacidades = new int[faltas.conductores.cantidad]{};

    ifstream arch("ArchivosDeDatos/faltas.csv", ios::in);
    if (!arch.is_open()) {
        cerr<<"No se pudo abrir el archivo faltas.csv"<<endl;
        exit(1);
    }

    int dniFalta;
    char placa[10];

    //81485316;J5T-691;24/12/2020;128
    while (true) {
        arch>>dniFalta;
        if (arch.eof()) break;
        arch.get();
        int indiceDni = buscarIndiceDni(dniFalta,faltas.conductores);
        if (indiceDni>=0) {
            arch.getline(placa,10,';');
            while (arch.get()!='\n');
            agregarPlacaConductor(placa,indiceDni,faltas);

        }
    }

}
void agregarPlacaConductor(char *placa,int  indiceDni,Faltas &faltas) {

    int cantidadPlacas = contadorDePlacas(faltas.placas[indiceDni],placa);
    if (cantidadPlacas==-1) return;

    if (cantidadPlacas==faltas.capacidades[indiceDni]) incrementarCapacidad(faltas,indiceDni,placa);

    guardarPlaca(placa,faltas.placas[indiceDni],cantidadPlacas);


}
int contadorDePlacas(char **placas,char *placa) {
    if (placas==nullptr) return 0;

    int cant=0;
    while (placas[cant]!=nullptr){
        if (strcmp(placas[cant],placa)==0) return -1;
        cant++;
    }
    return cant;
}
void guardarPlaca(char *placa,char **listaPlacas,int cantidadPlacas) {
    if (cantidadPlacas==0) {
        listaPlacas[0] = new char[strlen(placa)+1];
        listaPlacas[1] = nullptr;
        strcpy(listaPlacas[0],placa);
    }else {
        listaPlacas[cantidadPlacas] = new char[strlen(placa)+1];
        listaPlacas[cantidadPlacas+1] = nullptr;
        strcpy(listaPlacas[cantidadPlacas],placa);
    }

}


void incrementarCapacidad(Faltas &faltas,int indiceDni,char *placa) {
    faltas.capacidades[indiceDni] += INC;

    if (faltas.placas[indiceDni]==nullptr) {
        faltas.placas[indiceDni] = new char*[faltas.capacidades[indiceDni]]{};

    }else {
        char **buffPlacas = new char*[faltas.capacidades[indiceDni]]{};
        char **arrPlacas = faltas.placas[indiceDni];
        int i=0;
        while (arrPlacas[i]!=nullptr) {
            buffPlacas[i] = arrPlacas[i];
            i++;
        }

        delete faltas.placas[indiceDni];
        faltas.placas[indiceDni] = buffPlacas;
    }

}

void agregarPlacaNueva(char **arrPlacaConductor,char *placa) {
    int i=0;
    while (arrPlacaConductor[i]!=nullptr) i++;
    arrPlacaConductor[i] = new char[strlen(placa)+1];
    strcpy(arrPlacaConductor[i],placa);


}
int buscarIndiceDni(int dniFalta,Conductores conductores) {

    for (int i=0;i<conductores.cantidad;i++) {
        if (conductores.dnis[i]==dniFalta) return i;
    }
    return -1;
}