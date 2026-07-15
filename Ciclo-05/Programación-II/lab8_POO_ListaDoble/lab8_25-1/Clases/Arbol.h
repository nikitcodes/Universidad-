//
// Created by sebas on 17/06/2026.
//

#ifndef LAB8_25_1_YOXDARBOL_ARBOL_H
#define LAB8_25_1_YOXDARBOL_ARBOL_H

#include "Nodo.h"
#include "../Bibliotecas/Funciones.h"
class Nodo;
class Arbol {
public:
    Arbol();
    ~Arbol() = default;
    void insertarDron(Dron *dron);
    void imprimir_pre_orden(ofstream &output);
    void imprimir_in_orden(ofstream &output);
    void imprimir_post_orden(ofstream &output);
private:
    Nodo *raiz;

    void insertarDronRecursivo(Nodo *&nodo,Dron *dron);
    void imprimir_pre_orden_recursivo(Nodo *nodo, ofstream &output);
    void imprimir_in_orden_recursivo(Nodo *nodo, ofstream &output);
    void imprimir_post_orden_recursivo(Nodo *nodo, ofstream &output);
    void contar_recursivo(Nodo *nodo, char tipo, int &n);
    void cambiar_recursivo(Nodo *nodo, char tipo, int &n, int limite);
};


#endif //LAB8_25_1_YOXDARBOL_ARBOL_H
