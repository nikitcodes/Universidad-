//
// Created by sebas on 15/06/2026.
//

#ifndef L8_25_1_ARBOL_DRONESEMAFORO_H
#define L8_25_1_ARBOL_DRONESEMAFORO_H

#include "../Bibliotecas/Funciones.h"
#include "Dron.h"
class DroneSemaforo:public Dron {
public:
    DroneSemaforo();
    ~DroneSemaforo() override = default ;
    DroneSemaforo(const DroneSemaforo& dron);
    DroneSemaforo& operator=(const DroneSemaforo& dron);

    void leer(ifstream &arch) override;
    void imprimir(ofstream &arch) override;
    int get_luz_roja() const;

    void set_luz_roja(const int luz_roja);
private:
    int luz_roja;

};


#endif //L8_25_1_ARBOL_DRONESEMAFORO_H
