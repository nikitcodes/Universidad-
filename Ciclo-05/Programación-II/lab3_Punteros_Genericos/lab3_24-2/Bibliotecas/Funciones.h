#ifndef PUNTEROSGENERICOS_H
#define PUNTEROSGENERICOS_H

void cargarplatos(void *&platos);
void memoriaPorIncremento(void *&arreglo, int &num, int &capacidad);
void *leerPlato(ifstream &arch);
char *leerCad(ifstream &arch, int max, char del);
void imprimirplato(void *platos);
void cargarclientes(void *&repartidores);
void *leerRep(ifstream &arch);
void imprimirrepartidor(void *repartidores);
void cargarpedidos(void *platos, void *&repartidores);
void agregarPedido(void *platos, int *dni, int *cant, const char *codPlat, void *&totalPed, void *&pedidos, int &numPlat);
//void *agregarPedido(void *platos, int *dni, int *cant, char *codPlat, void *&totalPed);
int buscar(const char *cod, void *arreglo);
void imprimirfinal(void *repartidores);
void imprimePedidos(void *repartidores);
int buscarDni(void *lista, int dni);

#endif /* PUNTEROSGENERICOS_H */
