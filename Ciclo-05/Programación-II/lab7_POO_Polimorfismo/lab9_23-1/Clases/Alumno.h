//
// Created by sebas on 7/06/2026.
//

#ifndef LAB9_23_1_ALUMNO_H
#define LAB9_23_1_ALUMNO_H

#include "../Bibliotecas/Funciones.h"
class Alumno {
public:
    Alumno();
    virtual ~Alumno();
    Alumno(const Alumno &orig);
    Alumno &operator=(const Alumno &orig);
    int get_codigo() const;

    void set_codigo(const int codigo);

    char * get_nombre() const;

    void set_nombre(char * const nombre);

    int get_escala() const;

    void set_escala(const int escala);

    double get_creditos() const;

    void set_creditos(const double creditos);

    double get_total() const;

    void set_total(const double total);
    virtual void lee(ifstream &arch);
    virtual void imprime(ofstream &output);
private:
    int codigo;
    char* nombre;
    int escala;
    double creditos;
    double total;
};




#endif //LAB9_23_1_ALUMNO_H
