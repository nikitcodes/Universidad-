//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_METRICAENGAGEMENT_H
#define L8_25_2_METRICAENGAGEMENT_H

#include "Metrica.h"
#include "../Bibliotecas/Funciones.h"
class MetricaEngagement: public Metrica {
public:
    MetricaEngagement();
    ~MetricaEngagement() override = default;
    MetricaEngagement(const MetricaEngagement &orig);
    MetricaEngagement& operator=(const MetricaEngagement &orig);




    int get_mensajes_chat() const;

    void set_mensajes_chat(const int mensajes_chat);

    int get_usuarios_unicos_chat() const;

    void set_usuarios_unicos_chat(const int usuarios_unicos_chat);

    int get_clips_generados() const;

    void set_clips_generados(const int clips_generados);
    void leer(ifstream &arch) override;
    void imprimir(ofstream &output) override;
    int get_orden() override;

private:
    int mensajes_chat;
    int usuarios_unicos_chat;
    int clips_generados;

};



#endif //L8_25_2_METRICAENGAGEMENT_H
