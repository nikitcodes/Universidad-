#include "Bibliotecas/Funciones.h"

int main () {

    void* clientes,*reserva;

    cargaClientes(clientes);
    pruebaClientes("ArchivosDeReporte/reportePruebaClientes.txt",clientes);
    cargarLibros(reserva);
    pruebaReserva("ArchivosDeReporte/reporteReserva.txt",reserva);

    cargarReservar(clientes,reserva);
    reporteFinal("ArchivosDeReporte/reporteFinal.txt",reserva);



    return 0;
}