#include <iostream>
#include <iomanip>
#include <fstream>
#include <cstring>

using namespace std;
#include "Bibliotecas/Funciones.h"
/*
 *
 */
int main(int argc, char** argv) {
    char ***libros,***pedidosLibros;
    int **stock,**pedidosClientes;
    bool **pedidosAtendidos;

    lecturaDeLibros("ArchivosDeDatos/Libros.csv",libros,stock);
    pruebaDeLecturaDeLibros("ArchivosDeReporte/ReporteDeLibrosInicial.txt",libros,stock);
    //
    atencionDePedidos("ArchivosDeDatos/Pedidos.txt",libros,stock,pedidosClientes,
            pedidosLibros,pedidosAtendidos);
    pruebaDeLecturaDeLibros("ArchivosDeReporte/ReporteDeLibrosFinal.txt",libros,stock);
    //
    reporteDeEntregaDePedidos("ReporteDeEntregaDePedidos.txt",pedidosClientes,
            pedidosLibros,pedidosAtendidos);
    return 0;
}