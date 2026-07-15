//
// Created by renat on 31/5/2026.
//

#include "FuncionesAuxiliares.hpp"

char *LeerConDelimitador(ifstream &input, char delimitador) {
    char *cadena, cad[200]{};
    input.getline(cad,200,delimitador);
    cadena = new char[strlen(cad) +1]{};
    strcpy(cadena,cad);
    return cadena;
}

//2025-12-31
int LeerFecha(ifstream &input) {
    int anio, mes, dia;
    char guion;
    input>>anio>>guion>>mes>>dia;
    return dia + mes *100 + anio *10000;
    //aaaammdd
}
