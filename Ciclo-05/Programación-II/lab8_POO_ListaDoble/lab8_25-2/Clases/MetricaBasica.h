//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_METRICABASICA_H
#define L8_25_2_METRICABASICA_H

#include "Metrica.h"
#include "../Bibliotecas/Funciones.h"
class MetricaBasica: public Metrica {
public:
    MetricaBasica();
    ~MetricaBasica() override = default;
    MetricaBasica(const MetricaBasica &);
    MetricaBasica &operator=(const MetricaBasica &);

    double get_horas_transmitidas() const;

    void set_horas_transmitidas(const double horas_transmitidas);

    int get_espectadores_promedio() const;

    void set_espectadores_promedio(const int espectadores_promedio);
    void leer(ifstream &arch) override;
    void imprimir(ofstream &arch) override;
    int get_orden() override;

private:
    double horas_transmitidas;
    int espectadores_promedio;
};




#endif //L8_25_2_METRICABASICA_H
