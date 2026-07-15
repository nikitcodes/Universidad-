#include <cstring>
#include <iomanip>
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

#include "Funciones.h"

//AP-500,CHORIZOS COCKTAIL,12.90,APERITIVO
//AP-410,ANTICUCHO,12.90,APERITIVO
//AP-428,TEQUEÑOS,19.50,APERITIVO

void cargarplatos(void *&platos){
    void **lplatos, *cuarteto;
    ifstream arch("platos.csv", ios::in);
    if(!arch){
        cout<<"No se pudo abrir el archivo";
        exit(1);
    }
    int numData=0, capacidad=0;
    platos = nullptr;
    while(1){
        cuarteto=leerPlato(arch);
        if(arch.eof())break;
        if(numData==capacidad)
            memoriaPorIncremento(platos, numData, capacidad);
        lplatos=(void **)platos;
        lplatos[numData-1]=cuarteto;
        lplatos[numData]=nullptr;
        numData++;
    }
    platos=lplatos;
    imprimirplato(platos);
}

void imprimirplato(void *platos){
    ofstream arch("reporteplatos.txt", ios::out);
    if(!arch){
        cout<<"No se pudo abrir el archivo";
        exit(1);
    }
    void **lplato=(void **)platos;
    for(int i=0; lplato[i]!=nullptr; i++){
        void **reg=(void **)lplato[i];
        char *codigo=(char *)reg[0];
        char *nombre=(char *)reg[1];
        double *precio=(double *)reg[2];
        char *tipo=(char *)reg[3];
        arch<<setw(8)<<codigo<<setw(80)<<nombre<<setw(10)<<*precio<<setw(20)<<tipo<<endl;
    }
}

void memoriaPorIncremento(void *&arreglo, int &num, int &capacidad){
    capacidad+=5;
    void **aux, **larr;
    if(arreglo==nullptr){
        larr=new void *[capacidad];
        larr[0]=nullptr;
        num=1;
        arreglo=larr;
    }else{
        aux=new void *[capacidad];
        larr=(void **)arreglo;
        for(int i=0; i<capacidad; i++)
            aux[i]=larr[i];
        delete larr;
        arreglo=aux;
    }
}

void *leerPlato(ifstream &arch){
    void **grupo;
    char *codigo, *nombre, *tipo, c;
    double *precio;
    precio=new double;
    grupo=new void *[4];

    codigo=leerCad(arch, 10, ',');
    if(arch.eof())return nullptr;
    nombre=leerCad(arch, 200, ',');
    arch>>*precio>>c;
    tipo=leerCad(arch, 200, '\n');

    grupo[0]=codigo;
    grupo[1]=nombre;
    grupo[2]=precio;
    grupo[3]=tipo;

    return grupo;
}

char *leerCad(ifstream &arch, int max, char del){
    char cad[max], *ptr;
    arch.getline(cad, max, del);
    if(arch.eof())return nullptr;
    ptr=new char[strlen(cad)+1];
    strcpy(ptr, cad);
    return ptr;
}

//JNV387,Justino Norabuena Virginia Karina,Motocicleta
//PRT150,Pairazaman Raffo Tatiana Delicia,Bicicleta
//SYI157,Sam Yallico Ines,Motocicleta

void cargarclientes(void *&repartidores){
   ifstream arch("repartidores.csv", ios::in);
    if(!arch){
        cout<<"No se pudo abrir el archivo";
        exit(1);
    }
   void **lrep, *quinteto;
   int numData=0, capacidad=0;
   repartidores = nullptr;
   while(1){
        quinteto=leerRep(arch);
        if(arch.eof())break;
        if(numData==capacidad)
            memoriaPorIncremento(repartidores, numData, capacidad);
        lrep=(void **)repartidores;
        lrep[numData-1]=quinteto;
        lrep[numData]=nullptr;
        numData++;
    }
   repartidores=lrep;
   imprimirrepartidor(repartidores);
}

void imprimirrepartidor(void *repartidores){
    ofstream arch("reporterepartidores.txt", ios::out);
    if(!arch){
        cout<<"No se pudo abrir el archivo";
        exit(1);
    }
    void **lrep=(void **)repartidores;
    for(int i=0; lrep[i]!=nullptr; i++){
        void **reg=(void **)lrep[i];
        char *codigo=(char *)reg[0];
        char *nombre=(char *)reg[1];
        double *total=(double *)reg[3];
        char *tipo=(char *)reg[2];
        arch<<setw(8)<<codigo<<setw(80)<<nombre<<setw(10)<<*total<<setw(20)<<tipo<<endl;
    }
}

void *leerRep(ifstream &arch){
    void **grupo;
    char *codigo, *nombre, *tipo, c;
    double *total;
    total=new double;
    grupo=new void *[5];
    *total=0;
    codigo=leerCad(arch, 10, ',');
    if(arch.eof())return nullptr;
    nombre=leerCad(arch, 200, ',');
    tipo=leerCad(arch, 200, '\n');

    grupo[0]=codigo;
    grupo[1]=nombre;
    grupo[2]=tipo;
    grupo[3]=total;
    grupo[4]=nullptr;

    return grupo;
}

//12484697 AD-546 2 LAF361
//12484697 PO-751 1 LAF361
//12484697 EN-766 3 LAF361

void cargarpedidos(void *platos, void *&repartidores){
    ifstream arch("pedidos.txt", ios::in);
    if(!arch){
        cout<<"No se pudo abrir el archivo";
        exit(1);
    }
    int numData[50]{}, capacidad[50]{}, *dni, *cant, posRep, *numPlat[50], *capaPlat[50], posDni, cont=0, *auxNumData, *auxCapacidad;
    string codRep, codPlat;
    for(int p=0; p<50; p++){
        numPlat[p]=new int[20]{};
        capaPlat[p]=new int[20]{};
    }
    void **lrep, **lplat;
    while(1){
        dni=new int;
        cant=new int;
        arch>>*dni;
        if(arch.eof())break;
        arch>>codPlat>>*cant>>codRep;
        posRep=buscar(codRep.c_str(), repartidores);
        if(posRep!=-1){
            lrep=(void **)repartidores;
            auxNumData=numPlat[posRep];
            auxCapacidad=capaPlat[posRep];
            void **regRep=(void **)lrep[posRep];
            if(numData[posRep]==capacidad[posRep])
                memoriaPorIncremento(regRep[4], numData[posRep], capacidad[posRep]);
            void **lista=(void**)regRep[4];
            /*INICIO REEMPLAZO*/
            posDni=buscarDni(lista, *dni);
            if(posDni==-1){
                memoriaPorIncremento(lista[numData[posRep]-1], auxNumData[numData[posRep]-1], auxCapacidad[numData[posRep]-1]);
                agregarPedido(platos, dni, cant, codPlat.c_str(), regRep[3], lista[numData[posRep]-1], auxNumData[numData[posRep]-1]);
                lista[numData[posRep]]=nullptr;
                numData[posRep]++;
            }else{
                if(auxNumData[posDni]+1==auxCapacidad[posDni])
                    memoriaPorIncremento(lista[posDni], auxNumData[posDni], auxCapacidad[posDni]);
                agregarPedido(platos, dni, cant, codPlat.c_str(), regRep[3], lista[posDni], auxNumData[posDni]);
            }
             regRep[4]=lista;
             lrep[posRep]=regRep;
             numPlat[posRep]=auxNumData;
             capaPlat[posRep]=auxCapacidad;
             /*FIN DE REEMPLAZO*/
             // LAS LINEAS 201 a 2017 pueden ser reemplazadas por lo comentado abajo de esto en caso se trabaje con DNIS REPETIDOS
            //lista[numData[posRep]-1]=agregarPedido(platos, dni, cant, codPlat, regRep[3]);
//            lista[numData[posRep]]=nullptr;
//            numData[posRep]++;
//            regRep[4]=lista;
//            lrep[posRep]=regRep;

        }
    }
    repartidores=lrep;
    imprimirfinal(repartidores);
}

int buscarDni(void *lista, int dni){
    void **aux=(void **)lista;
    for(int i=0; aux[i]!=nullptr; i++){
        void**laux=(void**)aux[i];
        int*num=(int *)laux[0];
        if(*num==dni)return i;
    }
    return -1;
}

void agregarPedido(void *platos, int *dni, int *cant, const char *codPlat, void *&totalPed, void *&pedidos, int &numPlat){
    double *total=(double *)totalPed;
    void **dupla, **lplat=(void**)platos, **lped=(void **)pedidos;
    int pos;
    pos=buscar(codPlat, platos);
    void**reg=(void**)lplat[pos];
    double *precio=(double *)reg[2];
    *total+=*precio**cant;
    dupla=new void *[2];
    dupla[0]=lplat[pos];
    dupla[1]=cant;
    totalPed=total;
    lped[0]=dni;
    lped[numPlat]=dupla;
    lped[numPlat+1]=nullptr;
    numPlat++;
    pedidos=lped;
}
//EN CASO DE TRABAJAR CON DNIS REPETIDOS COMENTAR EL AGREGAR PEDIDO DE ARRIBA Y DESCOMENTAR EL DE ABAJO

//void *agregarPedido(void *platos, int *dni, int *cant, char *codPlat, void *&totalPed){
//    double *total=(double *)totalPed;
//    void **trio, **lplat=(void**)platos;
//    int pos;
//    pos=buscar(codPlat, platos);
//    void**reg=(void**)lplat[pos];
//    double *precio=(double *)reg[2];
//    *total+=*precio**cant;
//    totalPed=total;
//    trio=new void *[3];
//    trio[0]=dni;
//    trio[1]=lplat[pos];
//    trio[2]=cant;
//
//    return trio;
//}

void imprimirfinal(void *repartidores){
    ofstream arch("3nivelesprueba.txt", ios::out);
    if(!arch){
        cout<<"No se pudo abrir el archivo";
        exit(1);
    }
    int dniPed;
    void **lrep=(void **)repartidores;
    for(int i=0; lrep[i]!=nullptr; i++){
        void **reg=(void **)lrep[i];
        char *codigo=(char *)reg[0];
        char *nombre=(char *)reg[1];
        double *total=(double *)reg[3];
        char *tipo=(char *)reg[2];
        arch<<setw(8)<<codigo<<setw(80)<<nombre<<setw(10)<<*total<<setw(20)<<tipo<<endl;
        arch<<endl;
        if(reg[4]!=nullptr){
            void **lista=(void **)reg[4];
            for(int j=0; lista[j]!=nullptr; j++){
                void **pedido=(void **)lista[j];
                int *dni=(int *)pedido[0];
                arch<<setw(10)<<*dni<<endl;
                for(int k=1; pedido[k]!=nullptr; k++){
                    void **lplato=(void **)pedido[k];
                    void **regPlato=(void **)lplato[0];
                    int *cant=(int *)lplato[1];
                    //cout<<*cant;
                    char *codPlato=(char *)regPlato[0];
                    char *nomPlato=(char *)regPlato[1];
                    double *precio=(double *)regPlato[2];
                    char *tipoPlato=(char *)regPlato[3];
                    arch<<setw(8)<<codPlato<<setw(80)<<nomPlato<<setw(10)<<*precio<<setw(20)<<tipoPlato<<setw(5)<<*cant<<endl;
                }
//                void **lplato=(void **)pedido[1];
//                int *cant=(int *)pedido[2];
//                char *codPlato=(char *)lplato[0];
//                char *nomPlato=(char *)lplato[1];
//                double *precio=(double *)lplato[2];
//                char *tipoPlato=(char *)lplato[3];
//                if(j==0){
//                    dniPed=*dni;
//                    arch<<setw(10)<<*dni<<endl;
//                    arch<<setw(8)<<codPlato<<setw(80)<<nomPlato<<setw(10)<<*precio<<setw(20)<<tipoPlato<<setw(5)<<*cant<<endl;
//                }
//                if(dniPed==*dni){
//                    arch<<setw(8)<<codPlato<<setw(80)<<nomPlato<<setw(10)<<*precio<<setw(20)<<tipoPlato<<setw(5)<<*cant<<endl;
//                }else{
//                    dniPed=*dni;
//                    arch<<setw(10)<<*dni<<endl;
//                    arch<<setw(8)<<codPlato<<setw(80)<<nomPlato<<setw(10)<<*precio<<setw(20)<<tipoPlato<<setw(5)<<*cant<<endl;
//                }
            }
            arch<<endl;
        }
    }
}

void imprimePedidos(void *repartidores){
    ofstream arch("ReporteFinal.txt", ios::out);
    if(!arch){
        cout<<"No se pudo abrir el archivo";
        exit(1);
    }
    int dniPed=0;
    void **lrep=(void **)repartidores;

    for(int i=0; lrep[i]!=nullptr; i++){
        void **reg=(void **)lrep[i];
        char *codigo=(char *)reg[0];
        char *nombre=(char *)reg[1];
        double *total=(double *)reg[3];
        char *tipo=(char *)reg[2];
        arch<<setfill('=')<<setw(120)<<" "<<setfill(' ')<<endl;
        arch<<"REPARTIDOR: "<<setw(6)<<codigo<<"-"<<setw(40)<<left<<nombre<<right<<"TOTAL: "<<setprecision(2)<<fixed<<setw(6)<<*total<<endl;
        arch<<"VEHICULO: "<<setw(20)<<left<<tipo<<right<<endl;
        arch<<setfill('=')<<setw(120)<<" "<<setfill(' ')<<endl;
        if(reg[4]!=nullptr){
            void **lista=(void **)reg[4];
            /*INICIO DEL REMPLAZO*/
            for(int j=0; lista[j]!=nullptr; j++){
                void **pedido=(void **)lista[j];
                int *dni=(int *)pedido[0];
                arch<<"DNI DEL CLIENTE: "<<setw(10)<<*dni<<endl;
                arch<<setw(8)<<"CODIGO"<<setw(3)<<" "<<"NOMBRE"<<setw(47)<<" "<<"CANTIDAD"<<setw(3)<<" "<<"PRECIO c/u"<<setw(5)<<" "<<"TIPO"<<endl;
                arch<<setfill('-')<<setw(120)<<" "<<setfill(' ')<<endl;
                for(int k=1; pedido[k]!=nullptr; k++){
                    void **lplato=(void **)pedido[k];
                    void **regPlato=(void **)lplato[0];
                    int *cant=(int *)lplato[1];
                    //cout<<*cant;
                    char *codPlato=(char *)regPlato[0];
                    char *nomPlato=(char *)regPlato[1];
                    double *precio=(double *)regPlato[2];
                    char *tipoPlato=(char *)regPlato[3];
                    arch<<setw(8)<<codPlato<<" - "<<setw(55)<<left<<nomPlato<<right<<setw(2)<<*cant<<setw(15)<<*precio<<setw(7)<<" "<<tipoPlato<<endl;
                    arch<<setfill('-')<<setw(120)<<" "<<setfill(' ')<<endl;
                }
                /*FIN DEL REEMPLAZO*/

                //Lo que esta comentado abajo puede reemplazar a todo lo que esta entre /*Inicio*//*FIN*/ en caso se trabaje con DNIs repetidos en los pedidos.
                //La impresion sera lo mismo.
//            for(int j=0; lista[j]!=nullptr; j++){
//                void **pedido=(void **)lista[j];
//                int *dni=(int *)pedido[0];
//                void **lplato=(void **)pedido[1];
//                int *cant=(int *)pedido[2];
//                char *codPlato=(char *)lplato[0];
//                char *nomPlato=(char *)lplato[1];
//                double *precio=(double *)lplato[2];
//                char *tipoPlato=(char *)lplato[3];
//                if(dniPed==*dni){
//                    arch<<setw(8)<<codPlato<<" - "<<setw(55)<<left<<nomPlato<<right<<setw(2)<<*cant<<setw(15)<<*precio<<setw(7)<<" "<<tipoPlato<<endl;
//                     arch<<setfill('-')<<setw(120)<<" "<<setfill(' ')<<endl;
//                }else{
//                    dniPed=*dni;
//                    arch<<"DNI DEL CLIENTE: "<<setw(10)<<*dni<<endl;
//                    arch<<setw(8)<<"CODIGO"<<setw(3)<<" "<<"NOMBRE"<<setw(47)<<" "<<"CANTIDAD"<<setw(3)<<" "<<"PRECIO c/u"<<setw(5)<<" "<<"TIPO"<<endl;
//                    arch<<setfill('-')<<setw(120)<<" "<<setfill(' ')<<endl;
//                    arch<<setw(8)<<codPlato<<" - "<<setw(55)<<left<<nomPlato<<right<<setw(2)<<*cant<<setw(15)<<*precio<<setw(7)<<" "<<tipoPlato<<endl;
//                    arch<<setfill('-')<<setw(120)<<" "<<setfill(' ')<<endl;
//                }
            }
        }else{
            arch<<endl;
            arch<<"ESTE REPARTIDOR NO TIENE NINUGN PEDIDO"<<endl;
        }
        arch<<endl;
    }
}



int buscar(const char *cod, void *arreglo){
    void **larr=(void **)arreglo;
    for(int i=0; larr[i]!=nullptr; i++){
        void **reg=(void **)larr[i];
        char *codigo=(char*)reg[0];
        if(strcmp(codigo, cod)==0)return i;
    }
    return -1;
}
