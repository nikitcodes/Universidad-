#include "Clases/SistemaDeGestion.h"

int main() {

    SistemaDeGestion sistema;
    sistema.cargarCategorias("Categorias.csv");
    sistema.cargarComentarios("Comentarios.csv");
    sistema.cargarEtiquetas("Etiquetas.csv");
    sistema.cargarStreamers("Streamers.csv");

    sistema.reporteDeStreamers("ReporteDeStreamers.txt");











    return 0;
}
