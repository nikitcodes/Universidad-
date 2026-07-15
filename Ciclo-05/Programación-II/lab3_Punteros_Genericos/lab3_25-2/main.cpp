#include "Bibliotecas/Funciones.h"

int main () {

    void *streamers,*comentarios;
    cargarStreamers(streamers);
    probarStreamers("ArchivosDeReporte/reportePruebaStreamers.txt",streamers);

    cargarComentarios(comentarios);
    probarComentarios("ArchivosDeReporte/reportePruebaComentarios.txt",comentarios);

    actualizarComentarios(streamers,comentarios);

    imprimestreamersFinal(streamers);


    return 0;
}