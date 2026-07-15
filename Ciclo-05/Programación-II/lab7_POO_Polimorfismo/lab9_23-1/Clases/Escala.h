//
// Created by sebas on 7/06/2026.
//

#ifndef LAB9_23_1_ESCALA_H
#define LAB9_23_1_ESCALA_H

#include "../Bibliotecas/Funciones.h"
class Escala {
public:
    Escala();
    ~Escala() = default;
    Escala(const Escala&orig);
    Escala& operator=(const Escala&);
    int get_codigo() const;

    void set_codigo(const int codigo);

    double get_precio() const;

    void set_precio(const double precio);
    void lee(ifstream &arch);
private:
    int codigo;
    double precio;
};


#endif //LAB9_23_1_ESCALA_H
