#ifndef MINISTERIOR_DE_TRANSPORTE_H
#define MINISTERIOR_DE_TRANSPORTE_H
#include "Infraccion.h"
#include "Empresa.h"
class MinisteriorDeTransporte {
public:
    Infraccion * get_infracciones() const;


    int get_num_inf() const;

    void set_num_inf(const int num_inf);

    int get_num_emp() const;

    void set_num_emp(const int num_emp);

    MinisteriorDeTransporte();

    MinisteriorDeTransporte(const MinisteriorDeTransporte &orig);

    virtual ~MinisteriorDeTransporte();

    void operator<(const char*nombArch);

    void operator<=(const char*nombArch);
    void operator<<=(const char*nombArch);
    void operator>>(const char*nombArch);
private:
    Infraccion *infracciones;
    int numInf;
    Empresa empresas[50];
    int numEmp;

    int buscarInfraccion(int cod);
    int buscarEmp(char*placa);
};



#endif //MINISTERIOR_DE_TRANSPORTE_H
