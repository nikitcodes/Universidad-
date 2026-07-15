#include <cstring>
#include <iomanip>
#include <iomanip>
#include <fstream>
using namespace std;
#include "Clases/Streamer.h"
#include "Clases/GestorStreamers.h"
int main() {

    // Streamer streamer,streamer2;
    // streamer.set_cuenta("Streamer1");
    // streamer.set_categoria("Videojuegos");
    // streamer.set_n_seguidores(1000);
    // streamer.set_promedio_espectadores(100.5);
    // streamer.set_tiempo_total(3600);
    //
    // streamer2.copiar(streamer);
    //
    // streamer2.mostrar_streamer();

    GestorStreamers gs;
    gs.cargar_datos("ArchivosDeDatos/streamers.csv");










    return 0;
}















































































