//
// Created by sebas on 14/06/2026.
//

#ifndef L8_25_2_METRICA_H
#define L8_25_2_METRICA_H

#include "../Bibliotecas/Funciones.h"
class Metrica {
public:
    Metrica();
    virtual ~Metrica();
    Metrica(const Metrica &orig);
    Metrica& operator=(const Metrica &orig);
    int get_id() const;

    void set_id(const int id);

    char * get_descripcion() const;

    void set_descripcion(char * const descripcion);

    int get_fecha_calculo() const;

    void set_fecha_calculo(const int fecha_calculo);

    int get_fecha_expiracion() const;

    void set_fecha_expiracion(const int fecha_expiracion);

    bool is_estado() const;

    void set_estado(const bool estado);

    virtual void leer(ifstream &arch);
    virtual void imprimir(ofstream &output);

    virtual int get_orden() = 0;

private:
    int id;
    char* descripcion;
    int fecha_calculo;
    int fecha_expiracion;
    bool estado;
};




#endif //L8_25_2_METRICA_H
