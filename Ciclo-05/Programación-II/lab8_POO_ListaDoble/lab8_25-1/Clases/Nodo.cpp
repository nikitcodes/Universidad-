//
// Created by sebas on 17/06/2026.
//

#include "Nodo.h"
Nodo::Nodo() {
    dron = nullptr;
    izq = nullptr;
    der = nullptr;
}
bool Nodo::comparar_dron(Dron *dron) {
    char *id1,*id2;
    id1 = this->dron->get_id();
    id2 = dron->get_id();

    if (strcmp(id1,id2)>0) return true;
    return false;


}




























































