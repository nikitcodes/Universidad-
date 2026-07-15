//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_METRICACALIDAD_H
#define L8_25_2_METRICACALIDAD_H

#include "Metrica.h"
#include "../Bibliotecas/Funciones.h"
class MetricaCalidad: public Metrica {
public:
    MetricaCalidad();
    ~MetricaCalidad() = default;
    MetricaCalidad( const MetricaCalidad &orig);
    MetricaCalidad& operator=( const MetricaCalidad &orig);

    int get_bitrate_promedio_kbps() const;

    void set_bitrate_promedio_kbps(const int bitrate_promedio_kbps);

    double get_porcentaje_frames_perdidos() const;

    void set_porcentaje_frames_perdidos(const double porcentaje_frames_perdidos);

    int get_fps_promedio() const;

    void set_fps_promedio(const int fps_promedio);

    void leer(ifstream &arch)override;
    void imprimir(ofstream &arch)override;

    int get_orden() override;

private:
    int bitrate_promedio_kbps;
    double porcentaje_frames_perdidos;
    int fps_promedio;
};




#endif //L8_25_2_METRICACALIDAD_H
