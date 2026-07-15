//
// Created by sebas on 15/06/2026.
//

#include "DroneVelocidad.h"
DroneVelocidad::DroneVelocidad() {
    velocidad_maxima_permitida = 0;
}

DroneVelocidad::DroneVelocidad(const DroneVelocidad &dron):DroneVelocidad() {
    *this = dron;
}
DroneVelocidad& DroneVelocidad::operator=(const DroneVelocidad &dron) {
    if (this != &dron) {
        Dron::operator=(dron);
        this->set_velocidad_maxima_permitida(dron.get_velocidad_maxima_permitida());
    }
    return *this;
}


double DroneVelocidad::get_velocidad_maxima_permitida() const {
    return velocidad_maxima_permitida;
}

void DroneVelocidad::set_velocidad_maxima_permitida(const double velocidad_maxima_permitida) {
    this->velocidad_maxima_permitida = velocidad_maxima_permitida;
}
void DroneVelocidad::leer(ifstream &arch) {
    Dron::leer(arch);
    arch>>velocidad_maxima_permitida;
    arch.get();

}
void DroneVelocidad::imprimir(ofstream &output) {
    Dron::imprimir(output);
    output<<velocidad_maxima_permitida<<endl;
}
















