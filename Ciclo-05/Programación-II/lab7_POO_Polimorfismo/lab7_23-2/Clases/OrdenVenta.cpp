//
// Created by sebas on 11/06/2026.
//

#include "OrdenVenta.h"

#include "PrioridadAlta.h"
#include "PrioridadBaja.h"
#include "PrioridadMedia.h"

OrdenVenta::OrdenVenta() {
    ptr_orden = nullptr;
}

void OrdenVenta::lee(ifstream &arch,char tipo) {

    if (tipo=='B') {
        ptr_orden = new PrioridadBaja();
    }else if (tipo=='M') {
        ptr_orden = new PrioridadMedia();
    }else {
        ptr_orden = new PrioridadAlta();
    }

    ptr_orden->lee(arch);
}
void OrdenVenta::imprimir(ofstream &arch) {
    ptr_orden->imprimir(arch);
}
































