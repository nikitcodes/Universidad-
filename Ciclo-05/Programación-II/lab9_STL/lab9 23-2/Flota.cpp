//
// Created by renat on 25/6/2026.
//

#include "Flota.hpp"

#include <algorithm>

#include "Camion.hpp"
#include "Furgon.hpp"

void Flota::cargarflota() {
    ifstream input("Vehiculos.csv",ios::in);
    char tipo,ignorar;
    while (true) {
        input>>tipo>>ignorar;
        if (input.eof()) break;
        NVehiculo nv;
        Vehiculo *v;
        if (tipo=='C') {
            v = new Camion();
        }
        else {
            v = new Furgon();
        }
        v->lee(input);
        nv.asigar_unidad(v);
        vflota.push_back(nv);
    }

}

void Flota::muestracarga() {
    ofstream output("ReporteDeVehiculos.txt",ios::out);
    output<<setw(20)<<" "<<"REPORTE DE FLOTA"<<endl;
    for (int i=0;i<65;i++) output.put('=');
    output<<endl;
    for (NVehiculo nv : vflota) {
        nv.imprimir(output);
    }
}

void Flota::cargarflota2() {
    ifstream input("Vehiculos.csv",ios::in);
    char tipo,ignorar;
    while (true) {
        input>>tipo>>ignorar;
        if (input.eof()) break;
        NVehiculo nv;
        Vehiculo *v;
        if (tipo=='C') {
            v = new Camion();
        }
        else {
            v = new Furgon();
        }
        v->lee(input);
        nv.asigar_unidad(v);
        vflota.push_back(nv);
    }
    sort(vflota.begin(),vflota.end());
}

void Flota::muestracarga2() {
    ofstream output("ReporteDeVehiculosParte2.txt",ios::out);
    output<<setw(20)<<" "<<"REPORTE DE FLOTA"<<endl;
    for (int i=0;i<65;i++) output.put('=');
    output<<endl;
    for (NVehiculo nv : vflota) {
        nv.imprimir(output);
    }
}
//50375303,CRU.009,5,200
void Flota::cargapedidos() {
    ifstream input("Pedidos3.csv",ios::in);
    int cod_cliente,indice_vehiculo;
    char ignorar;
    while (true) {
        input>>cod_cliente>>ignorar;
        if (input.eof()) break;
        NPedido pedido;
        pedido.leer(input);
        indice_vehiculo = buscarCliente(cod_cliente);
        vflota[indice_vehiculo].agregarPedido(pedido);
    }
}

int Flota::buscarCliente(int codigo_cliente) {
    int i=0;
    for (NVehiculo nv : vflota) {
        if (nv.esElMismoCliente(codigo_cliente)) {
            return i;
        }
        i++;
    }
    return -1;
}
