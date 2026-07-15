//
// Created by sebas on 15/06/2026.
//

#ifndef L8_25_1_ARBOL_DRONEVELOCIDAD_H
#define L8_25_1_ARBOL_DRONEVELOCIDAD_H

#include "Dron.h"
#include "../Bibliotecas/Funciones.h"
class DroneVelocidad:public Dron {
public:
    DroneVelocidad();
    ~DroneVelocidad() override = default;
    DroneVelocidad(const DroneVelocidad &dron);
    DroneVelocidad& operator=(const DroneVelocidad &dron);
    double get_velocidad_maxima_permitida() const;

    void set_velocidad_maxima_permitida(const double velocidad_maxima_permitida);

    void leer(ifstream &arch) override;
    void imprimir(ofstream &arch) override;



private:
    double velocidad_maxima_permitida;

};


#endif //L8_25_1_ARBOL_DRONEVELOCIDAD_H
