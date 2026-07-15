//
// Created by sebas on 15/06/2026.
//

#ifndef L8_25_1_ARBOL_DRONEESTACIONAMIENTO_H
#define L8_25_1_ARBOL_DRONEESTACIONAMIENTO_H

#include "Dron.h"
#include "../Bibliotecas/Funciones.h"
class DroneEstacionamiento:public Dron {
public:
    DroneEstacionamiento();
    ~DroneEstacionamiento() override = default;
    DroneEstacionamiento(const DroneEstacionamiento& dron);
    DroneEstacionamiento& operator=(const DroneEstacionamiento& dron);

    int get_zona_carga() const;

    void set_zona_carga(const int zona_carga);

    void leer(ifstream &arch) override;
    void imprimir(ofstream &arch) override;


private:
    int zona_carga;
};




#endif //L8_25_1_ARBOL_DRONEESTACIONAMIENTO_H
