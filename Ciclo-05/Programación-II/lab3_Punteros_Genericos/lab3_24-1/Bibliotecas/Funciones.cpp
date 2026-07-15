//
// Created by sebas on 21/04/2026.
//

#include "Funciones.h"
void cargaClientes(void *&clientes) {
    ifstream archClientes("ArchivosDeDatos/Clientes.csv",ios::in);
    if (!archClientes.is_open()) {
        cout << "No se pudo abrir el archivo de clientes." << endl;
        exit(1);
    }

    void**buffer = new void*[1000];
    int cant=0;

    while (leerClientes(archClientes,buffer[cant])) {
        cant++;
    }
    void**vv = new void*[cant+1]{};
    for (int i=0;i<cant;i++) {
        vv[i] = buffer[i];
    }

    clientes = vv;
    delete [] buffer;


}
void pruebaClientes(const char*nombArch,void *clientes) {
    ofstream archRepo(nombArch,ios::out);
    if (!archRepo.is_open()) {
        cout << "No se pudo abrir el archivo de reporte de clientes." << endl;
        exit(1);
    }

    void**arrClientes =(void**)clientes;
    for (int i=0;arrClientes[i];i++) {
        void**unCliente = (void**)arrClientes[i];

        int dni = *(int*)unCliente[0];
        char *nombre = (char*)unCliente[1];

        archRepo<<"=============================================="<<endl;
        archRepo<<"Nombre: "<<nombre<<" "<<"DNI: "<<dni<<endl;
        archRepo<<"=============================================="<<endl;

    }
}


bool leerClientes(ifstream &archClientes,void *&cliente) {

    int dni;
    char *nombre;

    archClientes>>dni;
    if (archClientes.eof())return false;
    archClientes.get();
    nombre = leerCadena(archClientes,'\n');


    void **infoClientes = new void*[2];

    infoClientes[0] = new int(dni);
    infoClientes[1] = nombre;


    cliente =infoClientes;

    return true;
}

char *leerCadena(ifstream &archClientes,char delim) {
    char buffer[400],*pt;
    archClientes.getline(buffer,400,delim);
    pt = new char[strlen(buffer)+1];
    strcpy(pt,buffer);
    return pt;

}

void cargarLibros(void *&reserva) {
    ifstream archLibros("ArchivosDeDatos/Libros.csv",ios::in);
    if (!archLibros.is_open()) {
        cout << "No se pudo abrir el archivo de libros." << endl;
        exit(1);
    }

    void**buffer = new void*[1000];
    int cant=0;
    while (leerLibros(archLibros,buffer[cant])) {
        cant++;
    }
    void**vv = new void*[cant+1]{};
    for (int i=0;i<cant;i++) {
        vv[i]=buffer[i];
    }
    reserva = vv;
    delete [] buffer;


}

bool leerLibros(ifstream &archLibros,void *&unaReserva) {
    char *codigoLib,*nombreLib,*autorLib,*nombreCliente;
    int dni,stock;
    double precio;

    codigoLib = leerCadena(archLibros,',');
    if (archLibros.eof())return false;
    nombreLib = leerCadena(archLibros,',');
    autorLib = leerCadena(archLibros,',');
    archLibros>>stock;
    archLibros.get();
    archLibros>>precio;
    archLibros.get();


    void**arrLibros = new void*[6]{};
    arrLibros[0] = codigoLib;
    arrLibros[1] = nombreLib;
    arrLibros[2] = autorLib;
    arrLibros[3] = nullptr;

    void**espacioPedidos = new void*[stock+1]{};
    arrLibros[3] = espacioPedidos;

    arrLibros[4] = new int(stock);

    unaReserva=arrLibros;
    return true;
}
void pruebaReserva(const char*nombArch,void *reserva) {
    ofstream archRepo(nombArch,ios::out);
    if (!archRepo.is_open()) {
        cerr<<"No se pudo abrir el archivo de reporte de reservas." << endl;
        exit(1);
    }

    void**arrReservas = (void**)reserva;
    for (int i=0;arrReservas[i];i++) {
        void**infoLibro = (void**)arrReservas[i];

        char *codLib = (char*)infoLibro[0];
        char *nomLib = (char*)infoLibro[1];
        char *autorLib = (char*)infoLibro[2];
        int stockLib = *(int*)infoLibro[4];

archRepo << "==========================================================" << endl;
        archRepo << left << setw(15) << "Codigo:" << codLib << endl;
        archRepo << left << setw(15) << "Libro:" << nomLib << endl;
        archRepo << left << setw(15) << "Autor:" << autorLib << endl;
        archRepo << left << setw(15) << "Stock Total:" << stockLib << endl;

    }

}
void cargarReservar(void *&clientes,void *&reserva) {
    ifstream archPed("ArchivosDeDatos/Pedidos2.csv",ios::in);
    if (!archPed.is_open()) {
        cout << "No se pudo abrir el archivo de pedidos2.csv" << endl;
        exit(1);
    }

    void *miCliente;
    char *codLib;
    while (leerPedidos(archPed,clientes,miCliente,codLib)) {
        void *libro = buscarLibro(reserva,codLib);
        agregarPedido(libro,miCliente);

    }

}
void agregarPedido(void *&libro,void *miCliente) {
    //if (libro==nullptr) return;

    void**vv = (void**)libro;
    void**arrPedidos =(void**)vv[3];
    //int cantPedidos =numCantidadPedidos(arrPedidos);
    int i=0;
    int stockMax = *(int*)vv[4];
    while (i<stockMax and arrPedidos[i]) {
        i++;
    }
    if (i<stockMax) {
        arrPedidos[i] = miCliente;
    }
}
int numCantidadPedidos(void *arrPedidos) {
    int cant=0;
    void **vv = (void**)arrPedidos;
    for (int i=0;vv[i];i++) {
        cant++;
    }
    return cant;
}

void *buscarLibro(void *reserva,char *codLib) {

    void *resultado=nullptr;
    void **arrLibros = (void**)reserva;
    for (int i=0;arrLibros[i];i++) {
        void**infoLibro = (void**)arrLibros[i];
        char *cod = (char*)infoLibro[0];
        if (strcmp(cod,codLib)==0) {
            resultado = infoLibro;
        }
    }

    return resultado;
}
bool leerPedidos(ifstream &archPed,void *clientes,void *&miCliente,char *&codLib) {
    int dni;

    archPed>>dni;
    if (archPed.eof())return false;
    archPed.get();
    codLib = leerCadena(archPed,'\n');

    void**arrClientes = new void *[2]{};
    arrClientes[0] = new int(dni);

    char* nombreCliente = buscarCliente(clientes,dni);

    arrClientes[1]= nombreCliente;

    miCliente = arrClientes;

    return true;
}
char *buscarCliente(void *clientes,int dni) {

    char *resultado=nullptr;

    void**unCliente = (void**)clientes;
    for (int i=0;unCliente[i];i++) {
        void**infoCliente = (void**)unCliente[i];
        int dniCliente = *(int*)infoCliente[0];
        if (dniCliente == dni) {
            resultado= (char*)infoCliente[1];
        }
    }
    return resultado;
}


void reporteFinal(const char* nombArch, void* reserva) {
    ofstream archRepo(nombArch, ios::out);
    if (!archRepo.is_open()) {
        cerr << "No se pudo abrir el archivo de reporte final." << endl;
        exit(1);
    }

    archRepo << "Reporte de Libros Reservados" << endl;

    void** arrReservas = (void**)reserva;
    for (int i = 0; arrReservas[i]; i++) {
        void** infoLibro = (void**)arrReservas[i];

        char *codLib = (char*)infoLibro[0];
        char *nomLib = (char*)infoLibro[1];
        char *autorLib = (char*)infoLibro[2];
        void** arrPedidos = (void**)infoLibro[3]; // Entramos a la bolsa de pedidos
        int stockLib = *(int*)infoLibro[4];

        archRepo << "==========================================================" << endl;
        archRepo << "Libro: " << codLib << endl;
        archRepo << "Nombre del Libro: " << nomLib << endl;
        archRepo << "Autor: " << autorLib << endl;
        archRepo << "DNI" << setw(15) << " " << "Nombre del solicitante" << endl;
        archRepo << "----------------------------------------------------------" << endl;

        // Recorremos el arreglo de pedidos del libro actual
        bool huboPedidos = false;
        for (int j = 0; j < stockLib; j++) {
            if (arrPedidos[j] != nullptr) {
                void** datosCliente = (void**)arrPedidos[j];
                int dni = *(int*)datosCliente[0];
                char* nombre = (char*)datosCliente[1];

                archRepo << left << setw(15) << dni << nombre << endl;
                huboPedidos = true;
            }
        }

        if (!huboPedidos) {
            archRepo << "No hay pedidos reservados para este libro." << endl;
        }
    }
}































