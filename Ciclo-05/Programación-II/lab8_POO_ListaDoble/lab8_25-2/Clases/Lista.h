//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_LISTA_H
#define L8_25_2_LISTA_H
#include "Metrica.h"

class Nodo;
#include"../Bibliotecas/Funciones.h"
class Lista {

public:
    Lista();
    ~Lista() = default;
    void insertar(Nodo*anterior,Metrica*metrica);
    void agregar_metrica(Metrica*metrica);
    void imprimir_metricas(ofstream &output);
    bool eliminar(Nodo *anterior,Metrica *&metrica);
    void eliminarExpirados();
    void eliminarLista();
private:
    Nodo *listaDoblementeLigada;
};


#endif //L8_25_2_LISTA_H
