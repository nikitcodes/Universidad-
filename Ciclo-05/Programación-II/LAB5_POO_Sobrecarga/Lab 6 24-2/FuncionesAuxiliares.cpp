//
// Created by renat on 14/5/2026.
//

#include "FuncionesAuxiliares.hpp"
char *LeerConDelimitador(ifstream &input, char delimitador) {
    char *cadena, cad[200]{};
    input.getline(cad, 200, delimitador);
    cadena = new char[strlen(cad) + 1]{};
    strcpy(cadena, cad);
    return cadena;
}
void ImprimirCaracter(ofstream &output, char caracter) {
    for (int i=0;i<220;i++) output.put(caracter);
    output<<endl;
}