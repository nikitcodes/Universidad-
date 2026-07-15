#include "Clases/MinisterioDeTransporte.h"
int main() {
    MinisterioDeTransporte min;
    min.cargaDeInfracciones("TablaDeInfracciones.csv");
    min.cargaDeEmpresas("EmpresasRegistradas.csv");
    min.cargaVehiculos("VehiculosRegistrados.csv");
    min.cargaInfraccionesCometidas("InfraccionesCometidas.csv");
    min.reporteDeEmpresasConInfracciones("ReporteDeEmpresas.txt");
    return 0;
}
