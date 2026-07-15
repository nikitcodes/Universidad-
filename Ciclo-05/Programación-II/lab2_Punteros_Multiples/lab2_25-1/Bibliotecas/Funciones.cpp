//
// Created by sebas on 12/04/2026.
//

#include "Funciones.h"


void leerConductores(const char*nombArch,Conductores &conductores) {

    ifstream archConductores(nombArch,ios::in);
    if (!archConductores.is_open()) {
        cerr<<"No se pudo abrir el archivo "<<nombArch<<endl;
        exit(1);
    }

    int buffDnis[1000];
    char *buffNombres[1000];
    int cant=0;

    while (true) {
        leerConduc(archConductores,buffDnis,buffNombres,cant);
        if (archConductores.eof())break;

    }
    enviarInfoEstructura(buffDnis,buffNombres,cant,conductores);
}
void enviarInfoEstructuraInfra(int *buffCodigos,char **buffDescripciones,char **buffTipos,double *buffValores,int cant,Infracciones &infracciones) {

    infracciones.cantidad = cant;

    infracciones.codigos = new int[cant];
    infracciones.descripciones = new char*[cant];
    infracciones.tipos = new char*[cant];
    infracciones.valores = new double[cant];

    for (int i=0;i<cant;i++) {
        infracciones.codigos[i] = buffCodigos[i];
        infracciones.descripciones[i] = buffDescripciones[i];
        infracciones.tipos[i] = buffTipos[i];
        infracciones.valores[i] = buffValores[i];
    }

}
void enviarInfoEstructura(int *buffDnis,char **buffNombres,int cant,Conductores &conductores) {

    conductores.cantidad = cant;
    conductores.dnis = new int[cant];
    conductores.nombres = new char*[cant];

    for (int i=0;i< cant;i++) {
        conductores.nombres[i] = buffNombres[i];
        conductores.dnis[i] = buffDnis[i];
    }


}
void leerConduc(ifstream &archConductores,int *buffDnis,char **buffNombres,int &cant) {
    archConductores>>buffDnis[cant];
    if (archConductores.eof())return;
    archConductores.get();

    char nombre [200];
    archConductores.getline(nombre,100,'\n');
    buffNombres[cant]=new char [strlen(nombre)+1];
    strcpy(buffNombres[cant],nombre);

    cant++;

}
void leerInfracciones(const char*nombArch,Infracciones &infracciones) {
    ifstream archInfracciones(nombArch,ios::in);
    if (!archInfracciones.is_open()) {
        cerr<<"No se pudo abrir el archivo"<<nombArch<<endl;
        exit(1);
    }

    int buffCodigos[1000];
    char *buffDescripciones[1000];
    char *buffTipos[1000];
    double buffValores[1000];
    int cant;

    while (true) {
        leerInfraccion(archInfracciones,buffCodigos,buffDescripciones,buffTipos,buffValores,cant);
        if (archInfracciones.eof())break;

    }

    enviarInfoEstructuraInfra(buffCodigos,buffDescripciones,buffTipos,buffValores,cant,infracciones);

}

void leerInfraccion(ifstream &archInfracciones,int *buffCodigos,char **buffDescripciones,char **buffTipos,double *buffValores,int &cant) {
    archInfracciones>>buffCodigos[cant];
    if (archInfracciones.eof()) return;
    archInfracciones.get();
    char buffer [400];
    archInfracciones.getline(buffer,400,';');
    buffDescripciones[cant]=new char [strlen(buffer)+1];
    strcpy(buffDescripciones[cant],buffer);

    archInfracciones.getline(buffer,400,';');
    buffTipos[cant]=new char [strlen(buffer)+1];
    strcpy(buffTipos[cant],buffer);

    archInfracciones>>buffValores[cant];

    archInfracciones.get();
    cant++;
}


















