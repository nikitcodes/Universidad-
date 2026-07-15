//
// Created by sebas on 9/04/2026.
//

#include "Funciones.h"
//AP-500,CHORIZOS COCKTAIL,12.90,APERITIVO
void operator>>(ifstream &archPlatos,struct Plato &plato) {
    archPlatos.getline(plato.codigo,100,',');
    if (archPlatos.eof()) return;
    archPlatos.getline(plato.nombre,100,',');
    archPlatos>>plato.precio;
    archPlatos.ignore(100,'\n');

    plato.totalDePedidos=0;
    plato.totalRecaudado=0;
}
//JNV387,Justino Norabuena Virginia Karina,Motocicleta
void operator>>(ifstream &archRepartidor,struct Repartidor &repartidor) {
    archRepartidor.getline(repartidor.codigo,100,',');
    if (archRepartidor.eof()) return;
    archRepartidor.getline(repartidor.nombre,100,',');
    archRepartidor.getline(repartidor.tipoDeVehiculo,100,'\n');
    repartidor.cantidadDeOrdenes=0;
    repartidor.pagoPorEntregas=0;

}
//15290194  BR-283    1    MCE193    11.69
void operator>>(ifstream &archPedidos,struct Pedido &pedido) {
    archPedidos>>pedido.dniDelCliente;
    if (archPedidos.eof()) return;
    archPedidos>>ws;
    archPedidos.getline(pedido.codigoDelPlato,100,' ');
    archPedidos>>ws>>pedido.cantidad>>ws;
    archPedidos.getline(pedido.codigoDelRepartidor,100,' ');
    archPedidos>>ws>>pedido.distanciaARecorrer;
    archPedidos.get();
    pedido.precio=0;

}

bool operator <=(struct Pedido &pedido,Plato *arrplatos) {
    for (int i=0;strcmp(arrplatos[i].codigo,"FIN")!=0;i++) {
        if (strcmp(pedido.codigoDelPlato,arrplatos[i].codigo)==0) {

            arrplatos[i].totalDePedidos++;
            return true;
        }
    }
    return false;
}
void operator <=(struct Repartidor *arrRepartidores,Pedido &pedido) {
    for (int i=0;strcmp(arrRepartidores[i].codigo,"FIN")!=0;i++) {
        if (strcmp(pedido.codigoDelPlato,arrRepartidores[i].codigo)==0) {
            for (int k=0;k<arrRepartidores[i].cantidadDeOrdenes;k++) {
                if (arrRepartidores[i].ordenesDeCompra[k].dniDelCliente==pedido.dniDelCliente) {
                    int r=arrRepartidores[i].ordenesDeCompra[k].cantidadDePlatos;
                    //arrRepartidores[i].ordenesDeCompra[k].platosSolicitados[r] = //NO TERMINADO. . .

                }
            }

            struct PlatoSolicitado platoSol;
            strcpy(platoSol.codigo,pedido.codigoDelPlato);
            platoSol.cantidad = pedido.cantidad;
            platoSol.precio = pedido.precio;


            struct OrdenDeCompra ordenDeCompra;

            ordenDeCompra.dniDelCliente = pedido.dniDelCliente;
            ordenDeCompra.distancia = pedido.distanciaARecorrer;
            ordenDeCompra.platosSolicitados[0] = platoSol;
            ordenDeCompra.cantidadDePlatos = 1;
            ordenDeCompra.montoPorCobrar = platoSol.precio * platoSol.cantidad;




            int p = arrRepartidores[i].cantidadDeOrdenes;
            arrRepartidores[i].ordenesDeCompra[p] =ordenDeCompra;
            arrRepartidores[i].cantidadDeOrdenes++;

            arrRepartidores[i].pagoPorEntregas+=ordenDeCompra.pagoPorEnvio; ;



        }
    }

}

































































