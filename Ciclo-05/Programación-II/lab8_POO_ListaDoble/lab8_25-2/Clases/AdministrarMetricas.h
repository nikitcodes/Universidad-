//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_ADMINISTRARMETRICAS_H
#define L8_25_2_ADMINISTRARMETRICAS_H
#include "Lista.h"
#include "MetricaBasica.h"
#include "MetricaCalidad.h"
#include "MetricaEngagement.h"

class AdministrarMetricas {
public:
    AdministrarMetricas()=default;
    ~AdministrarMetricas()=default;
    void cargarArchivo(const char *nombArch);
    void generarReporte(const char *nombArch);
    void eliminarNodos();
    void eliminarLista();
private:
    Lista listaDeMetricas;


};


#endif //L8_25_2_ADMINISTRARMETRICAS_H
