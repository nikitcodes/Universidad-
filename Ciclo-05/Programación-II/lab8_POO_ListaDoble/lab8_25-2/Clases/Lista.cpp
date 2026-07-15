//
// Created by sebas on 14/06/2026.
//

#include "Lista.h"
#include "Nodo.h"

Lista::Lista() {
    listaDoblementeLigada = nullptr;
}
void Lista::insertar(Nodo*anterior,Metrica *metrica) {
    Nodo *nuevo = new Nodo();
    nuevo->metrica = metrica;

    nuevo->siguiente = nullptr;
    nuevo->anterior = nullptr;

    if (anterior==nullptr) { //cabeza de la lista
        nuevo->siguiente = listaDoblementeLigada;
        if (listaDoblementeLigada!=nullptr) {
            listaDoblementeLigada->anterior = nuevo;
        }
        listaDoblementeLigada = nuevo;
    }else {//medio
        nuevo->siguiente = anterior->siguiente;
        if (anterior->siguiente!=nullptr)anterior->siguiente->anterior = nuevo;
        nuevo->anterior = anterior;
        anterior->siguiente = nuevo;
    }

}


void Lista::agregar_metrica(Metrica*metrica) {
    Nodo *recorrido = listaDoblementeLigada;
    Nodo *anterior = nullptr;
    while (recorrido!=nullptr) {
        if (!(recorrido->cmp_metricas(metrica))) {
            break;
        }
        anterior = recorrido;
        recorrido = recorrido->siguiente;

    }
    insertar(anterior,metrica);
}

void Lista::imprimir_metricas(ofstream &arch) {
    if (listaDoblementeLigada==nullptr) return;
    Nodo *recorrido = listaDoblementeLigada;
    int orden = -1,activas=0,expirados=0;

    imprimirCaracter(arch,'=');
    arch<<setw(45)<<" "<<"REPORTE DE METRICAS"<<endl;
    imprimirCaracter(arch,'=');
    while (recorrido!=nullptr) {
        if (recorrido->metrica->get_orden()!=orden) {
            orden = recorrido->metrica->get_orden();
            if (orden==0) {
                arch<<"[METRICAS BASICAS]"<<endl;
            }
            if (orden==1) {
                arch<<"[METRICAS CALIDAD]"<<endl;
            }
            if (orden==2) {
                arch<<"[METRICAS ENGAGEMENT]"<<endl;
            }
        }
        if (recorrido->metrica->is_estado()) {
            activas++;
        }else {
            expirados++;
        }
        recorrido->metrica->imprimir(arch);
        recorrido = recorrido->siguiente;
    }
    imprimirCaracter(arch,'-');
    arch<<"[TOTAL] METRICAS ACTIVAS: "<<activas<<" | METRICAS EXPIRADAS: "<<expirados
    <<" FECHA DE REPORTE: 2025-11-31"<<endl;
    imprimirCaracter(arch,'=');
}

bool Lista::eliminar(Nodo *anterior,Metrica *&metrica) {
    if (this->listaDoblementeLigada==nullptr) return false;
    Nodo *eliminar;

    if (anterior==nullptr) {
        metrica = this->listaDoblementeLigada->metrica;
        eliminar = listaDoblementeLigada;
        listaDoblementeLigada = listaDoblementeLigada->siguiente;
    }else {
        if (anterior->siguiente==nullptr) return false;
        metrica = anterior->siguiente->metrica;
        eliminar = anterior->siguiente;
        anterior->siguiente = anterior->siguiente->siguiente;
    }
    delete eliminar;
    return true;
}
void Lista::eliminarExpirados() {
    Nodo*recorrido = listaDoblementeLigada;
    Nodo *anterior = nullptr;
    while (recorrido!=nullptr) {
        if (!(recorrido->metrica->is_estado())) {
            Metrica *metrica;
            eliminar(anterior,metrica);
            delete metrica;
            recorrido = anterior->siguiente;
        }else {
            anterior = recorrido;
            recorrido = recorrido->siguiente;
        }
    }
}


void Lista::eliminarLista() {
    Nodo *anterior = nullptr;
    while (listaDoblementeLigada != nullptr) {
        Metrica *metrica;
        eliminar(anterior,metrica);
        delete metrica;
    }
}




















