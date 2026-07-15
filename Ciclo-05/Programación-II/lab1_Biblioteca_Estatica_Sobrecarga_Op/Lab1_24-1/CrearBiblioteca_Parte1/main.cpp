#include "Bibliotecas/Funciones.h"
#define MAX 200


int main() {

    std::ifstream archPlatos("ArchivosDeDatos/PlatosOfrecidos.csv",std::ios::in);
    if (!archPlatos.is_open()) {
        std::cerr << "Error: No se encontro Platos.csv" << std::endl;
        exit(1);
    }
    struct Plato plato[MAX]{};

    int i=0;
    while (true) {
        archPlatos >> plato[i];
        if (archPlatos.eof() || archPlatos.fail()) break;
        i++;
    }

    // ... después de la lectura ...
    std::cout << "Lectura finalizada. Total de platos: " << i << std::endl;

    for (int j = 0; j < i; j++) {
        std::cout << "Codigo: [" << plato[j].codigo << "] "
             << "Nombre: [" << plato[j].nombre << "] "
             << "Precio: " << plato[j].precio << std::endl;
    }

    i =0;

    std::ifstream archReparti("ArchivosDeDatos/RepartidoresContratados.csv",std::ios::in);
    if (!archPlatos.is_open()) {
        std::cerr << "Error: No se encontro RepartidoresContratados.csv" << std::endl;
        exit(1);
    }
    struct Repartidor repartidor[MAX]{};

    while (true) {
        archReparti >> repartidor[i];
        if (archReparti.eof() || archReparti.fail()) break;
        i++;
    }

    std::cout << "Lectura finalizada. Total de reparti: " << i << std::endl;

    for (int j = 0; j < i; j++) {
        std::cout << "Codigo: [" << repartidor[j].codigo << "] "
             << "Nombre: [" << repartidor[j].nombre << "] "
             << "Vehiculo: " << repartidor[j].tipoDeVehiculo << std::endl;
    }

    i =0;
    std::ifstream archOrdenes("ArchivosDeDatos/OrdenesDeCompra.txt",std::ios::in);
    if (!archPlatos.is_open()) {
        std::cerr << "Error: No se encontro OrdenesDeCompra.txt" << std::endl;
        exit(1);
    }
    struct Pedido pedido[MAX]{};

    while (true) {
        archOrdenes >> pedido[i];
        if (archOrdenes.eof() || archOrdenes.fail()) break;
        i++;
    }

    std::cout << "Lectura finalizada. Total de pedido: " << i << std::endl;

    for (int j = 0; j < i; j++) {
        std::cout << "Codigo: [" << pedido[j].dniDelCliente << "] "
             << "Nombre: [" << pedido[j].codigoDelPlato<< "] "
             << "Precio: " << pedido[j].cantidad << "] "
        <<"Codigo del repartidor: " << pedido[j].codigoDelRepartidor << "] "
        <<"Distancia a recorrer: " << pedido[j].distanciaARecorrer << std::endl;
    }


    return 0;
}










