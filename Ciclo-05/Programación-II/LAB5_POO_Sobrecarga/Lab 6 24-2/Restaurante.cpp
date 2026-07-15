//
// Created by renat on 14/5/2026.
//

#include "Restaurante.hpp"
#define INCREMENTO 5
Restaurante::Restaurante() {
    cantidadDeClientes = 0;
    capacidadDeClientes = 0;
    cantidadDePlatos = 0;
    capacidadDePlatos = 0;
    clientes = nullptr;
    platos = nullptr;
}

Restaurante::~Restaurante() {
    if (clientes != nullptr) {delete[] clientes;}
    if (platos != nullptr) {delete[] platos;}
}

void Restaurante::operator<(const char *nomArch) {
    ifstream input(nomArch, ios::in);
    while (true) {
        Cliente cliente;
        input>>cliente;
        if (input.eof()) {break;}
        if (capacidadDeClientes == cantidadDeClientes)
            IncrementarClientes();
        clientes[cantidadDeClientes-1] = cliente;
        cantidadDeClientes++;
    }
    cantidadDeClientes--;
}

void Restaurante::IncrementarClientes() {
    capacidadDeClientes+=INCREMENTO;
    Cliente *auxCliente;
    if (clientes == nullptr) {
        clientes = new Cliente[capacidadDeClientes]{};
        cantidadDeClientes=1;
    }
    else {
        auxCliente = new Cliente[capacidadDeClientes]{};
        for (int i=0;i<cantidadDeClientes;i++) {
            auxCliente[i] = clientes[i];
        }
        delete[] clientes;
        clientes = auxCliente;
    }
}
void Restaurante::operator<=(const char *nomArch) {
    ifstream input(nomArch, ios::in);
    while (true) {
        Plato plato;
        input>>plato;
        if (input.eof()) {break;}
        if (capacidadDePlatos == cantidadDePlatos)
            IncrementarPlatos();
        platos[cantidadDePlatos-1] = plato;
        cantidadDePlatos++;
    }
    cantidadDePlatos--;
}

void Restaurante::IncrementarPlatos() {
    capacidadDePlatos+=INCREMENTO;
    Plato *auxPlato;
    if (platos==nullptr) {
        platos = new Plato[capacidadDePlatos]{};
        cantidadDePlatos = 1;
    }else {
        auxPlato = new Plato[capacidadDePlatos]{};
        for (int i=0;i<cantidadDePlatos;i++) {
            auxPlato[i] = platos[i];
        }
        delete [] platos;
        platos = auxPlato;
    }

}
//358019,93231760,PO11471,8,BE77572,7,
//BR15724,4,BR15921,2,PO11171,5,PA53957,4,AD39987,7,BR15592,2,BR15756,5

void Restaurante::operator<<=(const char *nomArch) {
    ifstream input(nomArch, ios::in);
    int numPed, dni, ind_cli, ind_plat;
    char ignorar;
    while (true) {
        input>>numPed>>ignorar;
        if (input.eof()) {break;}
        input>>dni>>ignorar;
        ind_cli = BuscarCliente(dni);
        while (true) {
            char *cod_plat = new char[8]{};
            int cantidad;
            for (int i=0;i<7;i++) cod_plat[i] = input.get();
            input>>ignorar>>cantidad;
            if (input.get()=='\n') break;
            ind_plat = BuscarPlato(cod_plat);
            procesarPedido(ind_cli, ind_plat, cantidad);
        }
    }
    double totalEsperado;
    for (int i=0;i<cantidadDePlatos;i++) {
        totalEsperado=(platos[i].get_precio())*(platos[i].get_preparados());
        platos[i].set_total_esperado(totalEsperado);
    }
}

int Restaurante::BuscarCliente(int dni) {
    for (int i=0;i<cantidadDeClientes;i++) {
        if (clientes[i].get_dni()==dni) {return i;}
    }
    return -1;
}

int Restaurante::BuscarPlato(char *codigo) {
    for (int i=0;i<cantidadDePlatos;i++) {
        char *codigo_arr = new char[10]{};
        platos[i].get_codigo(codigo_arr);
        if (strcmp(codigo_arr,codigo)==0) {return i;}
    }
    return -1;
}

void Restaurante::procesarPedido(int ind_cli, int ind_plat, int cantidad) {
    int capacidad_platos = platos[ind_plat].get_preparados();
    int atendidos_platos = platos[ind_plat].get_atendidos();
    if (atendidos_platos+cantidad<=capacidad_platos) {
        double monto_sin_descuento, monto_con_descuento, total_bruto, totalPagado, totalNeto;
        monto_sin_descuento = cantidad * platos[ind_plat].get_precio();

        total_bruto = platos[ind_plat].get_total_bruto();
        total_bruto+=monto_sin_descuento;
        platos[ind_plat].set_total_bruto(total_bruto);

        monto_con_descuento = ((100-clientes[ind_cli].get_descuento()-platos[ind_plat].get_descuento())*monto_sin_descuento)/100;

        totalPagado = clientes[ind_cli].get_total_pagado();
        totalPagado += monto_con_descuento;

        clientes[ind_cli].set_total_pagado(totalPagado);
        totalNeto = platos[ind_plat].get_total_neto();
        totalNeto+=monto_con_descuento;

        platos[ind_plat].set_total_neto(totalNeto);
        atendidos_platos += cantidad;
        platos[ind_plat].set_atendidos(atendidos_platos);
    }
    else {
        int no_atendidos_platos = platos[ind_plat].get_no_atendidos();
        no_atendidos_platos += cantidad;
        platos[ind_plat].set_no_atendidos(no_atendidos_platos);
    }
}

void Restaurante::operator>>(const char *nomArch) {
    ofstream output(nomArch,ios::out);
    output<<setw(120)<<" "<<"VENTAS DEL DIA"<<endl;
    ImprimirCaracter(output, '=');
    output<<setw(110)<<" "<<"RELACION DE PLATOS VENDIDOS"<<endl;
    ImprimirCaracter(output, '-');
    for (int i=0;i<cantidadDePlatos;i++) {
        output<<setfill('0')<<setw(3)<<i+1<<setfill(' ')<<"  ";
        output<<platos[i];
    }
    ImprimirCaracter(output, '=');
    output<<setw(60)<<" "<<"RELACION DE CLIENTES VENDIDOS"<<endl;
    ImprimirCaracter(output, '-');
    for (int i=0;i<cantidadDeClientes;i++) {
        output<<setfill('0')<<setw(3)<<i+1<<setfill(' ')<<"  ";
        output<<clientes[i];
    }
}
