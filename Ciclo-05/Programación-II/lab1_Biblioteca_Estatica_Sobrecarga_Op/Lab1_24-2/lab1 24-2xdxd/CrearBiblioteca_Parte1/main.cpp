
#include "Biblioteca/Funciones.h"
#include <fstream>
using namespace std;

int main() {

    struct Plato plato[200];
    ifstream archPlatos("ArchivosDeDatos/PlatosOfrecidos.csv",ios::in);
    if (!archPlatos.is_open()) {
        cout<<"No se pudo abrir el archivo de platos ofrecidos"<<endl;
        exit(1);
    }

    int i=0;
    while (true) {
        archPlatos>>plato[i];

        if (archPlatos.eof()) break;
        i++;
    }
    strcpy(plato[i].codigo,"FIN");

    for (int j=0;strcmp(plato[j].codigo,"FIN")!=0;j++) {
        cout<<j+1<<") "<<plato[j].codigo<<" "<<plato[j].nombre<<" "<<plato[j].precio<<endl;
    }












    return 0;
}