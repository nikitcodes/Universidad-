/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/file_header.cc to edit this template
 */

/*
 * File:   MetodoExactoDeMemoria.cpp
 * Author: OsquiCnapi
 *
 * Created on 9 de septiembre de 2024, 9:37
 */

#include <iostream>
#include <iomanip>
#include <fstream>
#include <cstring>

using namespace std;
#include "Funciones.h"
#define NOFOUND -1
#define CARMAX 140
/*
 IIM5175,Diamantes y pedernales,Jose Maria Arguedas,2,30.23
YDK7687,El otonio del patriarca,Gabriel Garcia Marquez,60,82.02
ZOY6470,El viejo y el mar,Hernest Hemingway,25,68.01
ETZ8565,Confesiones de una mascara,Yukio Mishima,27,175.68
LQL0880,Contra el fascismo,Umberto Eco,34,71.63
VFZ9435,El olor de la Edad Media,Javier Traite,49,96.28
SFZ1256,La Iliada,Homero,34,154.35
 */
void lecturaDeLibros(const char*nomArch,char***&libros,int **&stock){
    ifstream archLib(nomArch,ios::in);
    if(!archLib){
        cout<<"NO SE APRETURO "<<nomArch<<endl;
        exit(1);
    }
    char **buffLibro[300];
    int *buffStock[300];
    double precio;
    int i=0;
    while(1){
        buffLibro[i]=leerLibros(archLib);
        if(archLib.eof())break;
        buffStock[i]=leerStock(archLib);
        archLib>>precio;
        archLib.get();
        i++;
    }
    int n=i;
    libros =new char**[n+1];//solo libros requiere n+1, para tener nullptr, puesto que stock ya no se leeria
    stock=new int*[n];
    for(int j=0;j<n;j++){
        libros[j]=buffLibro[j];
        stock[j]=buffStock[j];
    }
    libros[n]=nullptr;
}

char **leerLibros(ifstream  &archLib){
    char**tripleta,*codigo;
    codigo=LeerCadena(archLib,8,',');//creamos la tripleta dsps de verificar para evitar que sobre espacio
    if(archLib.eof())return nullptr;
    tripleta=new char*[3];
    tripleta[0]=codigo;
    tripleta[1]=LeerCadena(archLib,60,',');
    tripleta[2]=LeerCadena(archLib,40,',');
    return tripleta;

}

char *LeerCadena(ifstream &archLib,int maxCar,char fin){
    char buff[maxCar],*ptr;
    archLib.getline(buff,maxCar,fin);
    if(archLib.eof())return nullptr;
    ptr= new char[strlen(buff)+1];
    strcpy(ptr,buff);
    return ptr;
}

int *leerStock(ifstream &archLib){
    int *dupla,stock;

    archLib>>stock;
    archLib.get();

    dupla=new int [2];
    dupla[0]=stock;
    dupla[1]=0;
    return dupla;

}




void pruebaDeLecturaDeLibros(const char*nomArch,char***libros,int**stock){
    ofstream archRep(nomArch,ios::out);
    if(!nomArch){
        cout<<"NO SE APERTURO "<<endl;
        exit(1);
    }
    archRep<<setprecision(2)<<fixed;
    char **auxLib;
    int *auxStock;
    for(int i=0;libros[i]!=nullptr;i++){
        auxLib=libros[i];
        auxStock=stock[i];
        archRep<<left<<setw(10)<<auxLib[0]<<setw(60)<<auxLib[1]<<setw(40)<<
                auxLib[2]<<right<<setw(10)<<auxStock[0]<<setw(10)<<auxStock[1]<<
                endl;
    }
}
/*
000059,34460612   CRY6839    VYG3594
000140,42302422   WPU8819    CTW5846
000167,34460612   PQZ1316    XCC4070
000009,46582367   IIM5175    MBQ9495
000035,37751890   KWL0415    IMK4892
000132,69200503   CPE5718     KGO1734     IUG2294      ILG7766
000155,36699613   SMW0186      SBU9053
000080,51235238   ZAL2738
 */
void atencionDePedidos(const char*nomArch,char***libros,int**&stock,
        int**&pedidosClientes,
            char***&pedidosLibros,bool**&pedidosAtendidos){
    int *buffPedCli[200]{};
    char**buffPedLib[200]{};
    bool*buffPedAtend[200]{};

    ifstream archPed(nomArch,ios::in);
    if(!archPed){
        cout<<"NO SE PUDO ABRIR "<<endl;
        exit(1);
    }
    int numPed,dni,posCli=NOFOUND,cantCli=0,cantLibEnPedido[200]{},cantPed=0;
    while(1){
        archPed>>numPed;
        if(archPed.eof())break;
        archPed.get();
        archPed>>dni;
        if(cantCli>0)posCli=buscarCliente(buffPedCli,dni);
        if(posCli==NOFOUND){
            agregarCliente(buffPedCli[cantCli],dni,posCli,cantCli);
        }
        agregarPedido(buffPedCli[posCli],numPed);
        //para realizar una asignacione xacta de memoria crearemos un arregloa uxiliar que tendra la cantidad de librtos de cada pedido
        leerPedidos(archPed,libros,stock,buffPedLib[numPed],buffPedAtend[numPed],
                cantLibEnPedido[numPed]);
        cantPed++;

    }
    cargandoArreglos(pedidosClientes,pedidosLibros,pedidosAtendidos,
                buffPedCli,buffPedAtend,buffPedLib,cantCli,cantPed,
                cantLibEnPedido);
}

void agregarCliente(int *&buffPedCli,int dni,int&posCli,int&cantCli){
    //buffPedCli necesita una asignacion de memoria puesto que es la 1ra
    //vez que lo creamos
    buffPedCli=new int[20];
    buffPedCli[0]=dni;
    buffPedCli[1]=0;
    posCli=cantCli;
    cantCli++;
}

void agregarPedido(int *&buffPedCli,int numPed){
    buffPedCli[2+buffPedCli[1]]=numPed;
    buffPedCli[1]++;
}


int buscarCliente(int**buffPedCli,int dni){
    int *auxDni;
    for(int i=0;buffPedCli[i]!=nullptr;i++){
        auxDni=buffPedCli[i];
        if(auxDni[0]==dni)return i;
    }
    return NOFOUND;
}

void leerPedidos(ifstream&archPed,char***libros,int**&stock,char**&buffPedLib,
        bool*&buffPedAtend,int&cantLibEnPedido){
    int posLib;
    char codLib[8];
    buffPedLib=new char*[20];
    buffPedAtend=new bool [20];
    while(true){
        if(archPed.get()=='\n')break;
//        archPed>>ws;
        archPed>>codLib;
        buffPedLib[cantLibEnPedido]=new char [8];
        strcpy(buffPedLib[cantLibEnPedido],codLib);
        posLib=buscarLibro(libros,codLib);
        modificarPedido(stock[posLib],buffPedAtend[cantLibEnPedido]);
        cantLibEnPedido++;

    }
}

int buscarLibro(char***libros,char*codLib){
    char**auxLib;
    for(int i=0;libros[i]!=nullptr;i++){
        auxLib=libros[i];
        if(strcmp(auxLib[0],codLib)==0)return i;
    }
    return NOFOUND;
}

void modificarPedido(int*&stock,bool&buffPedAtend){
    if(stock[0]>0){
        buffPedAtend=true;
        stock[0]--;
    }else{
        buffPedAtend=false;
        stock[1]++;
    }
}

void cargandoArreglos(int**&pedidosClientes,char***&pedidosLibros,
        bool**&pedidosAtendidos,
                int**buffPedCli,bool**buffPedAtend,char***buffPedLib,
        int cantCli,int cantPed,
                int *cantLibEnPedido){
    //ese +1 es para el nullptr;
    //tmb le suma +1 a todo para arrimar al 0
    pedidosClientes=new int *[cantCli+1];
    pedidosLibros=new char **[cantPed+2];
    pedidosAtendidos=new bool*[cantPed+1];
    int *auxbuffPedCli;
    for(int i=0;i<cantCli;i++){
        auxbuffPedCli=buffPedCli[i];
        pedidosClientes[i]=new int [auxbuffPedCli[1]+2];
        cargandoClientes(pedidosClientes[i],buffPedCli[i]);
    }
    pedidosClientes[cantCli]=nullptr;
    for(int i=1;i<cantPed+1;i++){
        pedidosLibros[i]=new char*[cantLibEnPedido[i]+1];
        pedidosAtendidos[i]=new bool[cantLibEnPedido[i]+1];
        cargandoPedidos(pedidosLibros[i],pedidosAtendidos[i],
                buffPedLib[i],buffPedAtend[i],cantLibEnPedido[i]);
    }
    pedidosLibros[cantPed+1]=nullptr;

}

void cargandoClientes(int*pedidosClientes,int*buffPedCli){
    for(int i=0;i<buffPedCli[1]+2;i++){
        pedidosClientes[i]=buffPedCli[i];
    }
}

void cargandoPedidos(char**pedidosLibros,bool*pedidosAtendidos,
                char**buffPedLib,bool*buffPedAtend,int cantLibEnPedido){
    for(int i=0;i<cantLibEnPedido;i++){
        pedidosLibros[i]=buffPedLib[i];
        pedidosAtendidos[i]=buffPedAtend[i];
    }
    pedidosLibros[cantLibEnPedido]=nullptr;
}
//void pruebaDeLecturaDeLibros(const char*nomArch,char***libros,int**stock);
//
void reporteDeEntregaDePedidos(const char*nomArch,int**pedidosClientes,
            char***pedidosLibros,bool**pedidosAtendidos){
    int *auxPedCli;
    char**auxPedLib;
    bool*auxPedAtend;
    ofstream archPed(nomArch,ios::out);
    if(!archPed){
        cout<<"NO SE PUDO ABRIR "<<endl;
        exit(1);
    }
    archPed<<setprecision(2)<<fixed;
    imprimirTitulo(archPed);
    for(int i=0;pedidosClientes[i]!=nullptr;i++){
        auxPedCli=pedidosClientes[i];
        archPed<<"CLIENTE:"<<setw(10)<<right<<auxPedCli[0];
        archPed<<setfill('=')<<setw(CARMAX)<<right<<"="<<setfill(' ')<<endl;
        for(int k=2;k<(auxPedCli[1]+2);k++){
            encabezadoPedido(archPed);
            archPed<<right<<setw(32)<<setfill(' ')<<" "<<setfill('0')<<setw(10)
                    <<auxPedCli[k]<<setfill(' ');
            auxPedLib=pedidosLibros[auxPedCli[k]];
            auxPedAtend=pedidosAtendidos[auxPedCli[k]];
            for(int j=0;auxPedLib[j]!=nullptr;j++){
                archPed<<right<<setw(20)<<auxPedLib[j];
                if(auxPedAtend[j])archPed<<setw(20)<<"ATENDIDO"<<endl;
                else archPed<<setw(20)<<"NO ATENDIDO"<<endl;
            }
            archPed<<setfill('-')<<setw(CARMAX)<<right<<"-"<<setfill(' ')<<endl;
        }
        archPed<<setfill('=')<<setw(CARMAX)<<right<<"="<<setfill(' ')<<endl;
    }
}

void imprimirTitulo(ofstream&archPed){
    archPed<<setw(CARMAX/2+15)<<"REPORTE DE ATENCION DE PEDIDOS"<<endl;
    archPed<<setfill('=')<<setw(CARMAX)<<right<<"="<<setfill(' ')<<endl;
}

void encabezadoPedido(ofstream&archPed){
    archPed<<setw(15)<<setfill(' ')<<left<<" "<<setw(30)<<"PEDIDO No."<<
            setw(30)<<"Codigo del Libro"<<"Observacion"<<endl;
    archPed<<setfill('-')<<setw(CARMAX)<<right<<"-"<<setfill(' ')<<endl;
}
