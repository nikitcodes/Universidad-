//
// Created by sebas on 21/06/2026.
//

#include "Funciones.h"
int LeerFecha(ifstream &input) {
    int dd, mm, aa;
    char ignorar;
    input>>dd>>ignorar>>mm>>ignorar>>aa;
    input.get();
    return dd + mm * 100 + aa*10000;
    //aaaammdd
}

void imprimir_caracter(ofstream &output, char c) {
    for (int i=0;i<90;i++) output.put(c);
    output<<endl;
}

void imprimirFecha(ofstream &output,int fecha) {
    int aaaa = fecha/10000;
    int mm = (fecha%10000)/100;
    int dd = (fecha%1000)%100;
    output<<setfill('0')<<setw(2)<<dd<<"/"
    <<setw(2)<<mm<<setfill(' ')<<"/"<<aaaa<<endl;
}





















