//
// Created by sebas on 3/05/2026.
//

#include "BibliotecaListaGenerica.h"


void creaLista(void *&lista,void*(*lee)(ifstream &),int (*clasifica)(void*&),const char*nombArch) {

    generaLista(lista);
    ifstream archDat(nombArch, ios::in);
    if (!archDat.is_open()) {
        cerr << "Error al abrir el archivo de datos.";
        exit(1);
    }

    while (true) {
        void *dato;
        dato = lee(archDat);
        if (archDat.eof()) break;
        insertarLista(lista, dato,clasifica);
    }
}
void insertarLista(void *&lista,void*dato,int(*clasifica)(void*&)) {
    void**listaAbierta = (void**)lista;
    int numBloque = clasifica(dato);
    void**nuevoNodo = new void*[2]{};
    nuevoNodo[DATO] = dato;
    if (numBloque == 1) nuevoNodo[SIGUIENTE] = listaAbierta[SEGUNDOBLOQUE];
    if (numBloque == 1) {
        void**primerNodoBloque1 = (void**)listaAbierta[PRIMERBLOQUE];
        if (primerNodoBloque1[DATO] == nullptr) {
            listaAbierta[PRIMERBLOQUE] = nuevoNodo;
        }else {
            void **anterior = (void**) buscarAnterior(primerNodoBloque1,numBloque,clasifica);
            anterior[SIGUIENTE] = nuevoNodo;
        }
    }else {
        void**primerNodoBloque2 = (void**)listaAbierta[SEGUNDOBLOQUE];
        if (primerNodoBloque2[DATO]== nullptr) {
            listaAbierta[SEGUNDOBLOQUE] = nuevoNodo;
        }else {
            void **anterior = (void**) buscarAnterior(primerNodoBloque2,numBloque,clasifica);
            anterior[SIGUIENTE] = nuevoNodo;
        }
    }
}

void *buscarAnterior(void *recorridoIni,int numBloque,int(*clasifica)(void*&)) {
    void**recorrido = (void**)recorridoIni;
    void *anterior = nullptr;
    while (recorrido != nullptr) {
        if (numBloque != clasifica(recorrido[DATO])) break;
        anterior = recorrido;
        recorrido = (void**)recorrido[SIGUIENTE];
    }
    return anterior;
}

void generaLista(void *&lista) {
    void**listaAbierta = new void*[2]{};

    void**bloque1 = new void*[2]{};
    void**bloque2 = new void*[2]{};
    listaAbierta[PRIMERBLOQUE] = bloque1;
    listaAbierta[SEGUNDOBLOQUE] = bloque2;
    bloque1[SIGUIENTE] = bloque2;
    lista = listaAbierta;
}

void imprimelista(void *lista,void (*imprime)(ofstream &,void*),const char*nombArch) {
    ofstream archReporte(nombArch,ios::out);
    if (!archReporte.is_open()) {
        cerr<<"Error al abrir el archivo de datos.";
        exit(1);
    }

    void**listaAbierta = (void**)lista;
    void**recorrido = (void**)listaAbierta[PRIMERBLOQUE];

    while (recorrido != nullptr) {
        imprime(archReporte,recorrido[DATO]);
        recorrido = (void**)recorrido[SIGUIENTE];
    }
}




















