#include "Bibliotecas/BibliotecaListaGenerica.h"
#include "Bibliotecas/BibliotecaEnteros.h"
#include "Bibliotecas/BibliotecaRegistros.h"
int main() {

    void *lista;
    // creaLista(lista,leenum,clasificaentero,"ArchivosDeDatos/numeros2.txt");
    // imprimelista(lista,imprimenum,"ArchivosDeReporte/Repnum.txt");
    creaLista(lista,leeReg,clasificaRegistro,"ArchivosDeDatos/RegistroDeFaltas1.csv");
    imprimelista(lista,imprimereg,"ArchivosDeReporte/ReporteRegistro.txt");














    return 0;
}