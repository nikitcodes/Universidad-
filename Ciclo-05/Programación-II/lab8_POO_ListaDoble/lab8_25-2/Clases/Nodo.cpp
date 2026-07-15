//
// Created by sebas on 14/06/2026.
//

#include "Nodo.h"
#include "Lista.h"


Nodo::Nodo() {
    anterior = nullptr;
    siguiente = nullptr;
    metrica = nullptr;
}
bool Nodo::cmp_metricas(Metrica *metrica) {
    char *d1,*d2;
    d1 = this->metrica->get_descripcion();
    d2 = metrica->get_descripcion();

    if ((this->metrica->get_orden()< metrica->get_orden()) or ((this->metrica->get_orden()== metrica->get_orden()) and (strcmp(d1,d2)<0))) {
        return true;
    }
    return false;
}
















