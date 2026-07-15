//
// Created by sebas on 15/04/2026.
//

#ifndef LAB24_1_FUNCIONES_H
#define LAB24_1_FUNCIONES_H
void lecturaDeLibros(const char*nomArch,char***&libros,int **&stock);
void pruebaDeLecturaDeLibros(const char*nomArch,char***libros,int**stock);

void atencionDePedidos(const char*nomArch,char***libros,int**&stock,
        int**&pedidosClientes,
            char***&pedidosLibros,bool**&pedidosAtendidos);


void reporteDeEntregaDePedidos(const char*nomArch,int**pedidosClientes,
            char***pedidosLibros,bool**pedidosAtendidos);
char **leerLibros(ifstream  &archLib);
int *leerStock(ifstream &archLib);
char *LeerCadena(ifstream &archLib,int maxCar,char fin);
void agregarCliente(int *&buffPedCli,int dni,int&posCli,int&cantCli);
void agregarPedido(int *&buffPedCli,int numPed);
int buscarCliente(int**buffPedCli,int dni);
void leerPedidos(ifstream&archPed,char***libros,int**&stock,char**&buffPedLib,
        bool*&buffPedAtend,int&cantLibEnPedido);
int buscarLibro(char***libros,char*codLib);
void modificarPedido(int*&stock,bool&buffPedAtend);
void cargandoArreglos(int**&pedidosClientes,char***&pedidosLibros,
        bool**&pedidosAtendidos,
                int**buffPedCli,bool**buffPedAtend,char***buffPedLib,
        int cantCli,int cantPed,
                int *cantLibEnPedido);
void cargandoClientes(int*pedidosClientes,int*buffPedCli);
void cargandoPedidos(char**pedidosLibros,bool*pedidosAtendidos,
                char**buffPedLib,bool*buffPedAtend,int cantLibEnPedido);
void imprimirTitulo(ofstream&archPed);
void encabezadoPedido(ofstream&archPed);
#endif //LAB24_1_FUNCIONES_H
