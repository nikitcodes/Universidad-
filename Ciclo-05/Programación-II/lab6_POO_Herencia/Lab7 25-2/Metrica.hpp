//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_METRICA_HPP
#define LAB7_25_2_METRICA_HPP
#include "FuncionesAuxiliares.hpp"

class Metrica {
public:
    Metrica();

    Metrica(const Metrica &metrica);

    ~Metrica();

    void operator =(const Metrica &metrica);

    int get_id() const;

    void set_id(const int id);

    int get_fecha_calculo() const;

    void set_fecha_calculo(const int fecha_calculo);

    int get_fecha_expiracion() const;

    void set_fecha_expiracion(const int fecha_expiracion);

    bool is_estado() const;

    void set_estado(const bool estado);

    void get_descripcion(char *descripcion) const;

    void set_descripcion(const char *descripcion);

    void leer(ifstream &input);

    void imprimir(ofstream &output);

    void imprimirDescripcion(ofstream &output);

private:
    int id;
    char *descripcion;
    int fecha_calculo;
    int fecha_expiracion;
    bool estado;
};


#endif //LAB7_25_2_METRICA_HPP
