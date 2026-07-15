//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_STREAMERGRATUITO_HPP
#define LAB7_25_2_STREAMERGRATUITO_HPP
#include "MetricaBasica.hpp"
#include "Streamer.hpp"


class StreamerGratuito : public Streamer {
public:
    StreamerGratuito();

    ~StreamerGratuito();

    StreamerGratuito(StreamerGratuito &streamer_gratuito);

    void operator =(StreamerGratuito &streamer_gratuito);

    int get_fecha_fin_trial() const;

    void set_fecha_fin_trial(const int fecha_fin_trial);

    int get_cantidad_metricas_basicas() const;

    void set_cantidad_metricas_basicas(const int cantidad_metricas_basicas);

    void leer(ifstream &input);

    void imprimir(ofstream &output);

    void inicializar_metricas();

    void leer_metrica(ifstream &input, char *tipo_met);

    void modificarnombreArchivo(char *nomArch);
private:
    int fecha_fin_trial;
    MetricaBasica *metricas_basicas;
    int cantidad_metricas_basicas;
};


#endif //LAB7_25_2_STREAMERGRATUITO_HPP
