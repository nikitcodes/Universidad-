#include "Bibliotecas/Funciones.h"



int main() {

    char ***categorias;
    cargarCategorias("ArchivosDeDatos/categorias.csv",categorias);

    char ***streamers;
    int **fechasPromedio;
    long long**tiempoRepSeguidores;
    cargarStreamers("ArchivosDeDatos/streamers.csv",streamers,fechasPromedio,tiempoRepSeguidores);

    // cout << left << setw(20) << "CUENTA"
    //  << setw(15) << "F. CREACION"
    //  << setw(15) << "F. ULTIMA"
    //  << setw(10) << "PROM."
    //  << setw(18) << "T. REPROD."
    //  << setw(12) << "SEGUIDORES" << endl;
    //
    // cout << string(90, '-') << endl; // Línea separadora
    //
    // for (int i = 0; streamers[i] && fechasPromedio[i] && tiempoRepSeguidores[i]; i++) {
    //     cout << left << setw(20) << streamers[i][0]                       // Nombre de la cuenta
    //          << right << setw(12) << fechasPromedio[i][0]                 // Fecha Creación
    //          << setw(15) << fechasPromedio[i][1]                          // Fecha Última
    //          << setw(12) << fechasPromedio[i][2]                          // Promedio
    //          << setw(18) << tiempoRepSeguidores[i][0]                     // Tiempo Rep
    //          << setw(12) << tiempoRepSeguidores[i][1] << endl;            // Seguidores
    // }

    //
    char***comentarios;
    char***etiquetas;
    cargarComentarios("ArchivosDeDatos/comentarios.csv",comentarios,etiquetas);
    //
    // imprimirReporte("ArchivosDeReporte/reporte.txt",categorias,streamers,fechasPromedio,tiempoRepSeguidores,comentarios,etiquetas);





    return 0;
}