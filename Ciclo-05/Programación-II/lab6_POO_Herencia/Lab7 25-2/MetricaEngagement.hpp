//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_METRICAENGAGEMENT_HPP
#define LAB7_25_2_METRICAENGAGEMENT_HPP
#include "Metrica.hpp"


class MetricaEngagement : public Metrica {
public:
    MetricaEngagement();
    ~MetricaEngagement();
    MetricaEngagement(const MetricaEngagement& metrica_engagement);
    void operator = (const MetricaEngagement& metrica_engagement);

    int get_mensajes_chat() const;

    void set_mensajes_chat(const int mensajes_chat);

    int get_usuarios_unicos_chat() const;

    void set_usuarios_unicos_chat(const int usuarios_unicos_chat);

    int get_clips_generados() const;

    void set_clips_generados(const int clips_generados);

    void leer(ifstream &input);

    void imprimir(ofstream &output);
private:
    int mensajes_chat;
    int usuarios_unicos_chat;
    int clips_generados;
};


#endif //LAB7_25_2_METRICAENGAGEMENT_HPP