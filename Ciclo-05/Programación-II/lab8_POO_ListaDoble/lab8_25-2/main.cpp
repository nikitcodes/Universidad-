 #include "Clases/AdministrarMetricas.h"
int main() {
    AdministrarMetricas admin;

    admin.cargarArchivo("ArchivosDeDatos/metricas.csv");
    admin.generarReporte("ArchivosDeReporte/ReporteDeMetricas.txt");

    admin.eliminarNodos();

    admin.generarReporte("ArchivosDeReporte/ReporteDeMetricasSinExpirados.txt");

    admin.eliminarLista();

    admin.generarReporte("ArchivosDeReporte/VerificarListaEliminada.txt");



    return 0;
}
