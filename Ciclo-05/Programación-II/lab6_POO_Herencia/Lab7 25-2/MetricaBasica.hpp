//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_METRICABASICA_HPP
#define LAB7_25_2_METRICABASICA_HPP
#include "Metrica.hpp"


class MetricaBasica : public Metrica {
public:
    MetricaBasica();

    MetricaBasica(const MetricaBasica &metrica_basica);

    ~MetricaBasica();

    void operator =(const MetricaBasica &metrica_basica);

    double get_horas_transmitidas() const;

    void set_horas_transmitidas(const double horas_transmitidas);

    int get_espectadores_promedio() const;

    void set_espectadores_promedio(const int espectadores_promedio);

    void leer(ifstream &input);

    void imprimir(ofstream &output);

private:
    double horas_transmitidas;
    int espectadores_promedio;
};


#endif //LAB7_25_2_METRICABASICA_HPP
