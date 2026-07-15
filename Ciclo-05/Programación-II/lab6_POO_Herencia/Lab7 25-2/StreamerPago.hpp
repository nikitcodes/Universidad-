//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_STREAMERPAGO_HPP
#define LAB7_25_2_STREAMERPAGO_HPP
#include "MetricaBasica.hpp"
#include "MetricaCalidad.hpp"
#include "MetricaEngagement.hpp"
#include "Streamer.hpp"


class StreamerPago : public Streamer {
public:
    StreamerPago();

    ~StreamerPago();

    StreamerPago(const StreamerPago &streamer_pago);

    void operator=(const StreamerPago &streamer_pago);

    void leer(ifstream &input);

    void imprimir(ofstream &output);

    int get_fecha_inicio_plan() const;

    void set_fecha_inicio_plan(const int fecha_inicio_plan);

    int get_cantidad_metricas_basicas() const;

    void set_cantidad_metricas_basicas(const int cantidad_metricas_basicas);

    int get_cantidad_metricas_engagements() const;

    void set_cantidad_metricas_engagements(const int cantidad_metricas_engagements);

    int get_cantidad_metricas_calidades() const;

    void set_cantidad_metricas_calidades(const int cantidad_metricas_calidades);

    void inicializar_metricas();

    void leer_metrica(ifstream &input, char *tipo_met);

    void modificarnombreArchivo(char *nomArch);
private:
    int fecha_inicio_plan;
    MetricaBasica *metricas_basicas;
    int cantidad_metricas_basicas;
    MetricaEngagement *metricas_engagements;
    int cantidad_metricas_engagements;
    MetricaCalidad *metricas_calidades;
    int cantidad_metricas_calidades;
};


#endif //LAB7_25_2_STREAMERPAGO_HPP
