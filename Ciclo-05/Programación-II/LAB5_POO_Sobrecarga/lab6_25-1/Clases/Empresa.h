#ifndef EMPRESA_H
#define EMPRESA_H
#include "Multa.h"
#include "../Bibliotecas/Funciones.h"
class Empresa {
public:
    int get_dni() const;

    void set_dni(const int dni);

    char * get_nombre() const;

    void set_nombre(char * const nombre);

    int get_num_placas() const;

    void set_num_placas(const int num_placas);

    int get_num_multas() const;

    void set_num_multas(const int num_multas);

    Empresa();

    Empresa(const Empresa &orig);
    void operator+=(Multa& multa);

    virtual ~Empresa();

    void setPlacaI(const char*,int i);
    void getPlacaI(char*,int i);
    void imprimirMultas(ofstream &ouput);
private:
    int dni;
    char *nombre;
    char *placas[10];
    int numPlacas;
    Multa *multas[100];
    int numMultas;
};
ofstream& operator<<(ofstream& output,Empresa& empresa);
ifstream& operator>>(ifstream&,Empresa&);
#endif //EMPRESA_H
