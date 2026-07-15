//
// Created by sebas on 17/06/2026.
//

#include "Arbol.h"
Arbol::Arbol() {
    raiz = nullptr;
}
void Arbol::insertarDron(Dron *dron) {
    insertarDronRecursivo(raiz,dron);
}

void Arbol::insertarDronRecursivo(Nodo *&nodo,Dron *dron) {
    if (nodo == nullptr) {
        nodo = new Nodo();
        nodo->dron = dron;
        return;
    }
    if (nodo->comparar_dron(dron)) {
        insertarDronRecursivo(nodo->izq,dron);
    }else {
        insertarDronRecursivo(nodo->der,dron);
    }

}


void Arbol::imprimir_pre_orden(ofstream &output) {
    imprimir_pre_orden_recursivo(raiz,output);
}

void Arbol::imprimir_pre_orden_recursivo(Nodo *nodo, ofstream &output) {
    if (nodo!=nullptr) {
        nodo->dron->imprimir(output);
        imprimir_pre_orden_recursivo(nodo->izq, output);
        imprimir_pre_orden_recursivo(nodo->der, output);
    }
}

void Arbol::imprimir_in_orden(ofstream &output) {
    imprimir_in_orden_recursivo(raiz, output);
}

void Arbol::imprimir_in_orden_recursivo(Nodo *nodo, ofstream &output) {
    if (nodo!=nullptr) {
        imprimir_in_orden_recursivo(nodo->izq, output);
        nodo->dron->imprimir(output);
        imprimir_in_orden_recursivo(nodo->der, output);
    }
}

void Arbol::imprimir_post_orden(ofstream &output) {
    imprimir_post_orden_recursivo(raiz, output);
}

void Arbol::imprimir_post_orden_recursivo(Nodo *nodo, ofstream &output) {
    if (nodo!=nullptr) {
        imprimir_post_orden_recursivo(nodo->izq, output);
        imprimir_post_orden_recursivo(nodo->der, output);
        nodo->dron->imprimir(output);
    }
}





























