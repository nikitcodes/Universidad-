//
// Created by sebas on 25/06/2026.
//

#include "MinisterioDeTransporte.h"
void MinisterioDeTransporte::cargaDeInfracciones(const char*nombArch) {
    ifstream arch(nombArch,ios::in);
    if (!arch) {
        cerr<<"Error al abrir el archivo "<<nombArch<<endl;
        exit(1);
    }

    while (true) {
        Infraccion i;
        arch>>i;
        if (arch.eof()) break;
        tablaInfracciones.push_back(i);
    }
    tablaInfracciones.sort();
}

void MinisterioDeTransporte::cargaDeEmpresas(const char*nombArch) {
    ifstream arch(nombArch,ios::in);
    if (!arch) {
        cerr<<"Error al abrir el archivo "<<nombArch<<endl;
        exit(1);
    }

    while (true) {
        Empresa e;
        arch>>e;
        if (arch.eof()) break;
        listaEmpresas.push_back(e);
    }
    listaEmpresas.sort();
}

void MinisterioDeTransporte::cargaVehiculos(const char*nombArch) {
    ifstream arch(nombArch,ios::in);
    if (!arch) {
        cerr<<"Error al abrir el archivo "<<nombArch<<endl;
        exit(1);
    }
    int dni;
    while (true) {
        arch>>dni;
        if (arch.eof()) break;
        arch.get();
        Vehiculo vehi;
        arch>>vehi;
        agregarVehiculo(dni,vehi);
    }
}
void MinisterioDeTransporte::agregarVehiculo(int dni,Vehiculo vehi) {
    for (Empresa &e:listaEmpresas) {
        if (e.get_dni()==dni) {
            e+=vehi;
        }
    }
}

void MinisterioDeTransporte::cargaInfraccionesCometidas(const char*nombArch) {
    ifstream arch(nombArch,ios::in);
    while (true) {
        Multa m;
        arch>>m;
        if (arch.eof()) break;
        actualizar_monto_multa(m);
        agregarMulta(m);
    }
}
void MinisterioDeTransporte::actualizar_monto_multa(Multa &m) {
    for (Infraccion i: tablaInfracciones) {
        if (i.get_codigo() == m.get_cod_multa()) {
            m.set_multa(i.get_multa());
            return;
        }
    }
}
void MinisterioDeTransporte::agregarMulta(Multa &m) {
    for (Empresa &e:listaEmpresas) {
        if (e.tieneEsteVehiculo(m.get_placa())) {
            e+=m;
        }
    }
}


void MinisterioDeTransporte::reporteDeEmpresasConInfracciones(const char *nomArch) {
    ofstream output(nomArch,ios::out);
    imprimir_caracter(output,'=');
    output<<setw(30)<<" "<<"RELACION DE EMPRESAS CON INFRACCIONES DE TRANSITO"<<endl;
    for (Empresa e: listaEmpresas) {
        imprimir_caracter(output,'=');
        output<<e;
    }
    imprimir_caracter(output,'=');
}

























































