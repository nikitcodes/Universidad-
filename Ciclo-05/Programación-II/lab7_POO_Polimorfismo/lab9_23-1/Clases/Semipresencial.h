//
// Created by sebas on 7/06/2026.
//

#ifndef LAB9_23_1_SEMIPRESENCIAL_H
#define LAB9_23_1_SEMIPRESENCIAL_H
#include "Alumno.h"
#include "../Bibliotecas/Funciones.h"

class Semipresencial:public Alumno {
public:
    Semipresencial();
    ~Semipresencial() override = default;
    Semipresencial(const Semipresencial&orig);
    Semipresencial& operator=(const Semipresencial&orig);

    double get_descuento() const;

    void set_descuento(const double descuento);

    double get_total() const;

    void set_total(const double total);
    void lee(ifstream &arch) override;
    void imprime(ofstream &output) override;
private:
    double descuento;
    double total;
};




#endif //LAB9_23_1_SEMIPRESENCIAL_H
