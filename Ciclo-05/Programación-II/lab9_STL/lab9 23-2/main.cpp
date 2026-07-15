#include "Flota.hpp"

int main() {
    Flota flota;
    flota.cargarflota();
    flota.muestracarga();

    Flota flota2;
    flota2.cargarflota2();
    flota2.cargapedidos();
    flota2.muestracarga2();
    return 0;
}