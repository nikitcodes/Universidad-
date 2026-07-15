#include <iostream>
#include "Bibliotecas/BibliotecaGenerica.h"
#include "Bibliotecas/ListaConEnteros.h"
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

int main() {
    void *lista;

    creaLista(lista,leeNumeros,"ArchivosDeDatos/numeros1.txt");
    // cargaLista(lista,compruebaRegistro,leeOrdenes,"numeros2.txt");
    // mustraLista(lista,imprimeNumeros,"repnum.txt");

    void**elementLista = (void**)lista;
    void* nodo = elementLista[0];
    while (nodo) {
        void**datosNodo = (void**)nodo;

        int *dato = (int*)datosNodo[0];

        cout<<*dato<<endl;

        nodo = datosNodo[1]; //puntero al siguiente nodo

    }







    return 0;
}