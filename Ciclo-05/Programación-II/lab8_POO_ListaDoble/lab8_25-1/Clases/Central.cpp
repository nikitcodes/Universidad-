//
// Created by sebas on 17/06/2026.
//

#include "Central.h"

#include "DroneEstacionamiento.h"
#include "DroneSemaforo.h"
#include "DroneVelocidad.h"

void Central::carga() {
    ifstream arch("Drones.csv", ios::in);
    if (!arch.is_open()) {
        cout<<"No se pudo abrir el archivo"<<endl;
        return;
    }

    char*tipo;
    Dron *dron;

    while (true) {
        tipo = LeerConDelimitador(arch, ',');
        if (arch.eof())break;

        if (strcmp(tipo,"Velocidad")==0) {
            dron = new DroneVelocidad();
        }else if (strcmp(tipo,"Semaforo")==0) {
            dron = new DroneSemaforo();
        }else {
            dron = new DroneEstacionamiento();
        }

        dron->leer(arch);
        ADrones.insertarDron(dron);
    }

}

void Central::muestra() {
    ofstream output1("ReporteDeDronesPreOrden.txt", ios::out);
    ofstream output2("ReporteDeDronesInOrden.txt", ios::out);
    ofstream output3("ReporteDeDronesPostOrden.txt", ios::out);
    cabecera(output1);
    cabecera(output2);
    cabecera(output3);
    ADrones.imprimir_pre_orden(output1);
    ADrones.imprimir_in_orden(output2);
    ADrones.imprimir_post_orden(output3);
}

void Central::cabecera(ofstream &output) {
    output<<setw(13)<<" "<<"REPORTE DE DRONES"<<endl;
    imprimir_linea(output,'=');
    output<<"Codigo Ubicacion   Capacidad    Velocidad/Zona/Luz"<<endl;
    imprimir_linea(output,'=');
}





































































