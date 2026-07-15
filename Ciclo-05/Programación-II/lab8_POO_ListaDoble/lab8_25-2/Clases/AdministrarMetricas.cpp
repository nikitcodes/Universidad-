//
// Created by sebas on 14/06/2026.
//

#include "AdministrarMetricas.h"




void AdministrarMetricas::cargarArchivo(const char *nombArch) {
    ifstream archivo(nombArch,ios::in);
    if (!archivo) {
        cerr << "Error al abrir el archivo" << endl;
        exit(1);
    }

    char tipo;
    while (true) {
        Metrica *m;
        tipo = archivo.get();
        if (archivo.eof()) break;
        while (archivo.get()!=',');
        while (archivo.get()!=',');
        if (tipo=='B') {
            m = new MetricaBasica();
        }
        if (tipo=='E') {
            m = new MetricaEngagement();
        }
        if (tipo=='Q') {
            m = new MetricaCalidad();
        }

        m->leer(archivo);
        listaDeMetricas.agregar_metrica(m);

    }
}
void AdministrarMetricas::generarReporte(const char *nombArch) {
    ofstream archivo(nombArch,ios::out);
    if (!archivo) {
        cerr << "Error al abrir el archivo" << endl;
        exit(1);
    }
    listaDeMetricas.imprimir_metricas(archivo);



}

void AdministrarMetricas::eliminarNodos() {
    listaDeMetricas.eliminarExpirados();
}

void AdministrarMetricas::eliminarLista() {
    listaDeMetricas.eliminarLista();
}























