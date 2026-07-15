//
// Created by sebas on 7/06/2026.
//

#ifndef LAB9_23_1_VIRTUAL_H
#define LAB9_23_1_VIRTUAL_H

#include "Alumno.h"
#include "../Bibliotecas/Funciones.h"
class Virtual:public Alumno {
public:
    Virtual();
    ~Virtual() override=default;
    Virtual(const Virtual&orig);
    Virtual& operator=(const Virtual&orig);
    char * get_licencia() const;

    void set_licencia(char * const licencia);

    double get_total() const;

    void set_total(const double total);
    void lee(ifstream &arch) override;
    void imprime(ofstream &output) override;
private:
    char* licencia;
    double total;
};


#endif //LAB9_23_1_VIRTUAL_H
