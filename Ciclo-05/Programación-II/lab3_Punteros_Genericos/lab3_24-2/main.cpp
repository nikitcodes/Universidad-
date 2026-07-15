
#include <cstring>
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

#include "Bibliotecas/Funciones.h"

int main(int argc, char** argv) {

    void *platos, *repartidores;

    cargarplatos(platos);
    cargarclientes(repartidores);
    cargarpedidos(platos, repartidores);
    imprimePedidos(repartidores);

    return 0;
}

