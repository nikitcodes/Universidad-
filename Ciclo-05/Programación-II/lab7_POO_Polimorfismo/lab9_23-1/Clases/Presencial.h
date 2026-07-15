//
// Created by sebas on 7/06/2026.
//

#ifndef LAB9_23_1_PRESENCIAL_H
#define LAB9_23_1_PRESENCIAL_H

#include "Alumno.h"
#include "../Bibliotecas/Funciones.h"
class Presencial:public Alumno {
public:
    Presencial();
    ~Presencial() override = default;
    Presencial(const Presencial&orig);
    Presencial& operator=(const Presencial&orig);
    double get_recargo() const;

    void set_recargo(const double recargo);

    double get_total() const;

    void set_total(const double total);

    void lee(ifstream &arch)override;
    void imprime(ofstream &output) override;
private:
    double recargo;

    double total;
};


#endif //LAB9_23_1_PRESENCIAL_H
