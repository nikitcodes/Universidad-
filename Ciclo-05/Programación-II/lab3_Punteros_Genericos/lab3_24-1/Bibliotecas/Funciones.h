//
// Created by sebas on 21/04/2026.
//

#ifndef LAB424_1_FUNCIONES_H
#define LAB424_1_FUNCIONES_H
#include <iostream>
#include <cstring>
#include <iomanip>
#include <fstream>
using namespace std;
void cargaClientes(void *&clientes);
bool leerClientes(ifstream &archClientes,void *&cliente);
void pruebaClientes(const char*nombArch,void *clientes);




void cargarLibros(void *&reserva);
bool leerLibros(ifstream &archLibros,void *&unaReserva);
void pruebaReserva(const char*nombArch,void *reserva);

void agregarPedido(void *&libro,void *miCliente);
int numCantidadPedidos(void *arrPedidos);
void *buscarLibro(void *reserva,char *codLib);
void cargarReservar(void *&clientes,void *&reserva);
bool leerPedidos(ifstream &archPed,void *clientes,void *&miCliente,char *&codLib);
char *buscarCliente(void *clientes,int dni);
char *leerCadena(ifstream &archClientes,char delim);

void reporteFinal(const char* nombArch, void* reserva);
#endif //LAB424_1_FUNCIONES_H
