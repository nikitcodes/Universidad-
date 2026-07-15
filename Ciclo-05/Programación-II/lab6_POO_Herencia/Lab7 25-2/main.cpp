#include "GestorStreamers.hpp"

int main() {
    GestorStreamers gs;
    gs.cargar_datos_streamers("streamers.csv");
    gs.actualizar_datos_metricas("metricas.csv");
    gs.generarReportes();
    return 0;
}