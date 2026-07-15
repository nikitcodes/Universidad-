//
// Created by sebas on 3/05/2026.
//

#include "BibliotecaRegistros.h"
void *leeReg(ifstream &archReg) {
    int licencia,fecha,codigo;
    char *placa,*nombre,ignorar;
    int dia,mes,anio;
    archReg>>licencia>>ignorar;
    if (archReg.eof())return nullptr;
    placa = LeerConDelimitador(archReg,',');
    archReg>>dia>>ignorar>>mes>>ignorar>>anio>>ignorar;
    fecha = dia + mes*100 + anio*10000;
    archReg>>codigo>>ignorar;
    nombre = LeerConDelimitador(archReg,'\n');
    void**registro = new void*[5]{};
    registro[0] = new int[1]{licencia};
    registro[1] = placa;
    registro[2] = new int[1]{fecha};
    registro[3] = new int[1]{codigo};
    registro[4] = nombre;
    return registro;
}

char *LeerConDelimitador(ifstream &input, char delimitador) {
    char * cadena, cad[200]{};
    input.getline(cad, 200, delimitador);
    cadena = new char[strlen(cad) + 1]{};
    strcpy(cadena, cad);
    return cadena;
}
void imprimereg(ofstream &output, void *dato) {
    if (dato == nullptr) return;
    void **registro = (void **) dato;
    char *nombre = (char *) registro[4];
    ImprimirFecha(output, *(int *)registro[2]);
    output<<setw(10)<<*(int *)registro[0]<<setw(10)
    <<" "<<nombre<<setw(70-strlen(nombre))<<*(int *)registro[3]<<endl;
}
void ImprimirFecha(ofstream &output, int fecha) {
    int anio, mes, dia;
    anio = fecha / 10000;
    mes = (fecha % 10000) / 100;
    dia = (fecha % 10000) % 100;
    output<<anio<<"/"<<setfill('0')<<setw(2)<<mes<<"/"<<setw(2)<<dia<<setfill(' ');
}
int clasificaRegistro(void *&dato) {
    if (dato == nullptr) return -1;
    void **registro = (void **) dato;
    int num_bloq = (*(int *)registro[3])/100;
    if (num_bloq == 1) return 1;
    return 2;
}