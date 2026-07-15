//
// Created by sebas on 1/04/2026.
//

#include "Funciones.h"

void operator >>(std::ifstream &arch,struct Plato &plato) {
    // Si ya estamos al EOF, no intentamos leer
    if (arch.eof()) return;

    arch.getline(plato.codigo,7,',');

    // Si la lectura de código llegó a EOF, es el final del archivo
    if (arch.eof()) return;

    arch.getline(plato.nombre,60,',');
    arch>>plato.precio;
    arch.ignore(10000, '\n');

    plato.totalDePedidos=0;
    plato.totalRecaudado=0;
}

void operator >>(std::ifstream &arch,struct Repartidor &repartidor) {
    arch.getline(repartidor.codigo,100,',');

    if (arch.eof())return;

    arch.getline(repartidor.nombre,100,',');
    arch.getline(repartidor.tipoDeVehiculo,100,'\n');

    repartidor.cantidadDeOrdenes=0;
    repartidor.pagoPorEntregas=0;

    for(int i=0;i<10;i++){
        repartidor.ordenesDeCompra[i].dniDelCliente=0;
        repartidor.ordenesDeCompra[i].distancia=0;
        repartidor.ordenesDeCompra[i].cantidadDePlatos=0;
        repartidor.ordenesDeCompra[i].montoPorCobrar=0;
        repartidor.ordenesDeCompra[i].pagoPorEnvio=0;

        for(int j=0;j<10;j++){
            repartidor.ordenesDeCompra[i].platosSolicitados[j].codigo[0]='\0';
            repartidor.ordenesDeCompra[i].platosSolicitados[j].cantidad=0;
            repartidor.ordenesDeCompra[i].platosSolicitados[j].precio=0;
        }
    }
}

void operator >>(std::ifstream &arch,struct Pedido &pedido) {
    arch>>pedido.dniDelCliente;
    if (arch.eof())return;

    arch>>pedido.codigoDelPlato>>pedido.cantidad>>pedido.codigoDelRepartidor>>pedido.distanciaARecorrer;

}

bool operator<=(struct Pedido &pedido,struct Plato *&platos ) {
    for (int i=0;platos[i].codigo[0]!='\0';i++) {
        if (strcmp(pedido.codigoDelPlato,platos[i].codigo)==0) {
            pedido.precio = platos[i].precio;
            platos[i].totalDePedidos++;
            platos[i].totalRecaudado+=platos[i].precio;
            return true;
        }
    }
    return false;
}

void operator <=(struct Repartidor *repartidor, struct Pedido &pedido) {
    int posRepart=-1;
    for (int i=0;repartidor[i].codigo[0]!='\0';i++) {
        if (strcmp(pedido.codigoDelRepartidor,repartidor[i].codigo)==0) {
            posRepart=i;
            break;
        }
    }

    if (posRepart==-1) return;

    struct Repartidor &rep = repartidor[posRepart];

    int posOrden =-1;
    for (int i=0;i<rep.cantidadDeOrdenes;i++) {
        if (rep.ordenesDeCompra[i].dniDelCliente == pedido.dniDelCliente) {
            posOrden=i;
            break;
        }
    }









}






























