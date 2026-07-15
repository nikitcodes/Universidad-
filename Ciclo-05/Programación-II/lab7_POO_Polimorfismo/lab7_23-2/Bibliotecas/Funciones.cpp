//
// Created by sebas on 11/06/2026.
//

#include "Funciones.h"
char* leerCadena(ifstream &arch,char delim) {
    char cad[200]{};
    arch.getline(cad,200,delim);
    char *cadena = new char[strlen(cad)+1]{};
    strcpy(cadena, cad);
    return cadena;
}
void setCadena(char *&cad,const char *aux) {
    delete [] cad;
    if (aux!=nullptr) {
        cad = new char[strlen(aux)+1]{};
        strcpy(cad, aux);
    }
    else cad=nullptr;
}


int LeerFecha(ifstream &input) {
    int aaaa, mm, dd;
    char guion;
    input>>aaaa>>guion>>mm>>guion>>dd;
    return aaaa * 10000 + mm * 100 + dd;
}


void ImprimirLinea(ofstream &output, char caracter) {
    for (int i=0;i<120;i++) output.put(caracter);
    output<<endl;
}





























