//
// Created by sebas on 15/06/2026.
//

#include "DroneSemaforo.h"

DroneSemaforo::DroneSemaforo() {
    luz_roja = 0;
}

DroneSemaforo::DroneSemaforo(const DroneSemaforo& dron):DroneSemaforo() {
    *this = dron;
};
DroneSemaforo& DroneSemaforo::operator=(const DroneSemaforo& dron) {
    if (this!=&dron) {
        Dron::operator=(dron);
        this->set_luz_roja(dron.get_luz_roja());
    }
    return *this;
}

int DroneSemaforo::get_luz_roja() const {
    return luz_roja;
}

void DroneSemaforo::set_luz_roja(const int luz_roja) {
    this->luz_roja = luz_roja;
}
void DroneSemaforo::imprimir(ofstream &output) {
    Dron::imprimir(output);
    output<<luz_roja<<endl;
}

void DroneSemaforo::leer(ifstream &arch) {
    Dron::leer(arch);
    char *Qluz_roja;
    Qluz_roja = LeerConDelimitador(arch,'\n');
    if (Qluz_roja[0]=='t') luz_roja = 1;
    else luz_roja = 0;
}













