#include "Funciones.h"

char *LeerConDelimitador(ifstream &input, char delimitador) {
    char *cadena, cad[200];
    input.getline(cad, 200, delimitador);
    cadena = new char[strlen(cad)+1]{};
    strcpy(cadena,cad);
    return cadena;
}
//2025-08-07
int LeerFecha(ifstream &input) {
    int aaaa, mm, dd;
    char ignorar;
    input>>aaaa>>ignorar>>mm>>ignorar>>dd;
    input.get();
    return dd + mm*100 + aaaa * 10000;
    //aaaammdd
}
void imprimirCaracter(ofstream &output, char c) {
    for (int i=0;i<110;i++) output.put(c);
    output<<endl;
}

void setCadena(char *&destino, const char *origen) {
    delete[] destino;
    if (origen!=nullptr) {
        destino = new char[strlen(origen)+1]{};
        strcpy(destino,origen);
    }else {
        destino=nullptr;
    }
}
void imprimir_linea(ofstream &output, char c) {
    for (int i=0;i<55;i++) output.put(c);
    output<<endl;
}






























