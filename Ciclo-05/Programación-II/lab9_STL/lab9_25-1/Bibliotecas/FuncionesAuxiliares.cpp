#include "FuncionesAuxiliares.hpp"

int leer_fecha(ifstream &input) {
    int dd, mm, aa;
    char ignorar;
    input>>dd>>ignorar>>mm>>ignorar>>aa;
    input.get();
    return dd + mm*100 + aa*10000;
    //aaaammdd
}

void imprimir_caracter(ofstream &output, char c) {
    for (int i=0;i<150;i++) output.put(c);
    output<<endl;
}

void imprimir_fecha(ofstream &output, int fecha) {
    int aa = (fecha/10000);
    int mm = (fecha%10000)/100;
    int dd = (fecha%10000)%100;
    output<<setfill('0')<<setw(2)<<dd<<"/"<<setw(2)<<mm<<"/"<<aa<<setfill(' ');
}