//
// Created by sebas on 15/06/2026.
//

#include "DroneEstacionamiento.h"


DroneEstacionamiento::DroneEstacionamiento() {
    zona_carga = 0;
}

DroneEstacionamiento::DroneEstacionamiento(const DroneEstacionamiento& dron):DroneEstacionamiento() {
    *this = dron;
}
DroneEstacionamiento& DroneEstacionamiento::operator=(const DroneEstacionamiento& dron) {
    if (this!=&dron) {
        Dron::operator=(dron);
        this->set_zona_carga(dron.get_zona_carga());
    }
    return *this;
}


int DroneEstacionamiento::get_zona_carga() const {
    return zona_carga;
}

void DroneEstacionamiento::set_zona_carga(const int zona_carga) {
    this->zona_carga = zona_carga;
}

void DroneEstacionamiento::leer(ifstream &arch) {
    Dron::leer(arch);
    char *Qzona_carga;
    Qzona_carga = LeerConDelimitador(arch, '\n');
    if (Qzona_carga[0]=='t') zona_carga = 1;
    else zona_carga = 0;
}

void DroneEstacionamiento::imprimir(ofstream &arch) {
    Dron::imprimir(arch);
    arch<<zona_carga<<endl;
}







