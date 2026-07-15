//
// Created by sebas on 6/05/2026.
//

#include "Funciones.h"

void leerInfracciones(void *&infracciones) {
    ifstream archInfracciones("ArchivosDeDatos/infracciones.csv",ios::in);
    if (!archInfracciones.is_open()) {
        cerr<<"No se pudo abrir el archivo de infracciones."<<endl;
        exit(1);
    }


    int cantInfra = 0;

    void **buffer = new void*[200]{};

    while (leerDatos(archInfracciones,buffer[cantInfra]))cantInfra ++;
    void **vv = new void*[cantInfra + 1]{};
    for (int i=0;i<cantInfra;i++) {
        vv[i] = buffer[i];
    }
    infracciones = vv;
    delete [] buffer;

}
bool leerDatos(ifstream &archInfracciones,void *&infracciones) {

    int codigo;
    double monto;
    char * descripcion;
    char *gravedad;
    char c;

    archInfracciones>>codigo>>c;
    if (archInfracciones.eof())return false;
    descripcion = leerCadena(archInfracciones, ';');
    gravedad = leerCadena(archInfracciones, ';');
    archInfracciones>>monto;
    archInfracciones.get();
    void **registro = new void*[4]{};
    registro[0] = new int(codigo);
    registro[1] = descripcion;
    registro[2] = gravedad;
    registro[3] = new double(monto);

    infracciones = registro;

    return true;
}




char *leerCadena(ifstream &archInfracciones, char delim) {
    char cadena[1000],*pt;
    archInfracciones.getline(cadena, 1000,delim);
    if (archInfracciones.eof())return nullptr;
    pt = new char [strlen(cadena)+1]{};
    strcpy(pt, cadena);
    return pt;
}





void imprimir(const char *nomArch, void *infracciones) {
    ofstream output(nomArch, ios::out);
    int i=0;
    void **lista = (void **) infracciones;
    while (lista[i]) {
        void **reg = (void **) lista[i];
        int *codigo = (int *) reg[0];
        char *desripcion = (char *) reg[1];
        char *tipo = (char *) reg[2];
        double *monto = (double *) reg[3];

        output<<desripcion<<setw(200-strlen(desripcion))<<*codigo<<
            setw(10)<<" "<<tipo<<setw(10)<<monto[0]<<endl;
        i++;
    }
}