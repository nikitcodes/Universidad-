//
// Created by sebas on 3/05/2026.
//

#include "BibliotecaEnteros.h"

void *leenum(ifstream &input) {
    int *num = new int[1]{};
    input>>*num;
    if (input.eof())return nullptr;
    input.get();
    return num;
}
int clasificaentero(void *&dato) {
    if (dato==nullptr) return -1;
    int num = *(int*)dato;
    if (num < 10) return 1;
    return 2;
}
void imprimenum(ofstream &output, void *dato) {
    if (dato == nullptr) return;
    int *numero = (int *) dato;
    output<<*numero<<endl;
}
























