//
// Created by sebas on 11/06/2026.
//

#include "Almacen.h"
Almacen::Almacen() {
    cantidad_ordenes = 0;
}



int Almacen::get_cantidad_ordenes() const {
    return cantidad_ordenes;
}

void Almacen::set_cantidad_ordenes(const int cantidad_ordenes) {
    this->cantidad_ordenes = cantidad_ordenes;
}



void Almacen::cargar_pedidos() {
    ifstream arch("ArchivosDeDatos/Pedidos.csv", ios::in);
    if (!arch) {
        cerr<<"No se pudo abrir el archivo"<<endl;
        exit(1);
    }
    char tipo;
    while (true) {
        arch>>tipo;
        if (arch.eof()) break;
        arch.get();
        ordenes[cantidad_ordenes].lee(arch, tipo);
        cantidad_ordenes++;
    }

}
void Almacen::imprimir_pedidos() {
    ofstream output("ArchivosDeReportes/reporte1.txt", ios::out);
    if (!output) {
        cerr<<"No se pudo abrir el archivo"<<endl;
        exit(1);
    }

    ImprimirLinea(output,'=');
    output<<setw(45)<<" "<<"REPORTE DE PEDIDOS"<<endl;
    ImprimirLinea(output,'=');
    output<<"Tipo de pedido"<<setw(10)<<" "<<"Código"<<setw(10)<<" "
    <<"DNI de cliente"<<setw(10)<<" "<<"Fecha"<<setw(10)<<" "<<"Subtotal"<<
        setw(10)<<" "<<"Recargo/Estado/Días"<<endl;
    ImprimirLinea(output,'=');
    for (int i = 0; i < cantidad_ordenes; i++) {
        ordenes[i].imprimir(output);
        ImprimirLinea(output,'-');
    }


}






















































