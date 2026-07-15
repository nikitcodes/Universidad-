#ifndef MULTA_H
#define MULTA_H
#include "../Bibliotecas/Funciones.h"
class Multa {
public:
    char * get_placa() const;

    void set_placa(char * const placa);

    int get_fecha_de_infraccion() const;

    void set_fecha_de_infraccion(const int fecha_de_infraccion);

    int get_fecha_de_pago() const;

    void set_fecha_de_pago(const int fecha_de_pago);

    int get_codigo_infraccion() const;

    void set_codigo_infraccion(const int codigo_infraccion);

    double get_multa() const;

    void set_multa(const double multa);

    Multa();

    Multa(const Multa &orig);

    virtual ~Multa();
    Multa &operator=(const Multa &orig);

private:
    char *placa;
    int fechaDeInfraccion;
    int fechaDePago;
    int codigoInfraccion;
    double multa;
};
ofstream& operator<<(ofstream &output, Multa &m);
ifstream& operator>>(ifstream&arch,Multa&multa);
#endif //${HEADER_GUARD}
