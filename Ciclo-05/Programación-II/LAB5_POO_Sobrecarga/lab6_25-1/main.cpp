#include <iostream>
#include <cstring>
#include <fstream>
#include <iomanip>
using namespace std;
#include "Clases/MinisteriorDeTransporte.h"
int main() {

    MinisteriorDeTransporte min;
    min<"ArchivosDeDatos/TablaDeInfracciones.csv";
    min<="ArchivosDeDatos/EmpresasRegistradas.csv";
    min<<="ArchivosDeDatos/InfraccionesCometidas.csv";
    min>>"ArchivosDeReporte/ReporteMinisterio.txt";















    return 0;
}