//
// Created by sebas on 2/05/2026.
//

#include "BibliotecaGenerica.h"

void construir(void *&lista) {

    void**elemLista = new void*[3];
    elemLista[0] = nullptr;
    elemLista[1] = nullptr;
    elemLista[2] = new int (0);

    lista = elemLista;

}


void insertarAlFinal(void *&lista, void *elemento) {
    void**elemLista = (void**)lista;

    void **dupla = new void*[2];
    dupla[0] = elemento;
    dupla[1] = nullptr;

    if (esListaVacia(lista)) {//primer elemento
        elemLista[0]=dupla;
        elemLista[1]=dupla;
    }else {
        void*ultimo = elemLista[1];
        void**ultimaDupla = (void**)ultimo;

        ultimaDupla[1] = dupla; //el ultimo apunta a la nueva dupla
        elemLista[1] = dupla;// actualizo quien es la ultima dupla de la lista

    }

    (*(int*)elemLista[2])++;

}


bool esListaVacia(void *&lista) {
    void**elemLista = (void**)lista;
    return elemLista[0] == nullptr;

}


void creaLista(void *&lista,void*(*leerElemento)(ifstream &),const char*nombArch) {
    construir(lista);
    ifstream arch(nombArch,ios::in);
    while (true) {
        void *elem = leerElemento(arch);
        if (arch.eof())break;
        insertarAlFinal(lista,elem);
    }
}
//void cargaLista(void *&lista,compruebaRegistro,leeOrdenes,const char*nombArch);
//void mustraLista(void *&lista,imprimeNumeros,const char*nombArch);











