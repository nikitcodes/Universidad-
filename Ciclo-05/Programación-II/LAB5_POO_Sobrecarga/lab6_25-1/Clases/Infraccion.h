#ifndef INFRACCION_H
#define INFRACCION_H
#include "../Bibliotecas/Funciones.h"
#include "Multa.h"
class Infraccion {
public:

    Infraccion();

    Infraccion(const Infraccion &orig);

    virtual ~Infraccion();

    int get_codigo() const;

    void set_codigo(const int codigo);

    char * get_descripcion() const;

    void set_descripcion(char * const descripcion);

    char * get_gravedad() const;

    void set_gravedad(char * const gravedad);

    double get_multa() const;

    void set_multa(const double multa);
    Infraccion& operator=(const Infraccion &orig);
private:
    int codigo;
    char *descripcion;
    char *gravedad;
    double multa;
};
ifstream &operator>>(ifstream&, Infraccion&);
ofstream &operator<<(ofstream&, Infraccion&);


#endif //INFRACCION_H
