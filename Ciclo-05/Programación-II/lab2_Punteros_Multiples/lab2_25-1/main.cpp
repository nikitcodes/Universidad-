#include "Sobrecargas/Sobrecargas.h"
#include "Bibliotecas/lib.h"
#include "Bibliotecas/FuncionesIncremento.h"
int main() {



    Faltas faltas;
    cargarFaltasDeLosConductores(faltas);

    ofstream archReporte("ArchivosDeReporte/reporte.txt",ios::out);
    archReporte << "REPORTE DE FALTAS DE LOS CONDUCTORES" << endl;
    archReporte << setfill('=') << setw(100) << "=" << endl;
    archReporte << setfill(' ');

    for (int i = 0; i < faltas.conductores.cantidad; i++) {
        // Se verifica si el conductor tiene el bloque de placas asignado
        if (faltas.placas[i] != nullptr) {

            // Impresión de cabecera del conductor
            archReporte << left << "DNI CONDUCTOR: " << setw(12) << faltas.conductores.dnis[i]
                 << "NOMBRE: " << faltas.conductores.nombres[i] << endl;

            archReporte << "PLACAS DEL CONDUCTOR:" << endl;

            // Recorrido de las placas usando el marcador nullptr [cite: 243]
            char **listaPlacas = faltas.placas[i];
            int j = 0;
            while (listaPlacas[j] != nullptr) {
                archReporte << j + 1 << " - " << listaPlacas[j] << endl;
                j++;
            }

            // Impresión de capacidad y separador para el siguiente conductor
            archReporte << "CAPACIDAD: " << faltas.capacidades[i] << endl;
            archReporte << setfill('-') << setw(100) << "-" << endl;
            archReporte << setfill(' ');
        }
    }
    archReporte << setfill('=') << setw(100) << "=" << endl;










    return 0;
}