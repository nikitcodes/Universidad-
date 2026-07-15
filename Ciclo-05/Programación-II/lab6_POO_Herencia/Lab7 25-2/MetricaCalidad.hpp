//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_METRICACALIDAD_HPP
#define LAB7_25_2_METRICACALIDAD_HPP
#include "Metrica.hpp"


class MetricaCalidad : public Metrica {
public:
    MetricaCalidad();

    ~MetricaCalidad();

    MetricaCalidad(const MetricaCalidad &metrica_calidad);

    void operator =(const MetricaCalidad &metrica_calidad);

    int get_bitrate_promedio_kbps() const;

    void set_bitrate_promedio_kbps(const int bitrate_promedio_kbps);

    double get_porcentaje_frames_perdidos() const;

    void set_porcentaje_frames_perdidos(const double porcentaje_frames_perdidos);

    int get_fps_promedio() const;

    void set_fps_promedio(const int fps_promedio);

    void leer(ifstream &input);

    void imprimir(ofstream &output);

private:
    int bitrate_promedio_kbps;
    double porcentaje_frames_perdidos;
    int fps_promedio;
};


#endif //LAB7_25_2_METRICACALIDAD_HPP
