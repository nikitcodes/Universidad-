//
// Created by renat on 14/5/2026.
//

#ifndef LAB_6_24_2_CLIENTE_HPP
#define LAB_6_24_2_CLIENTE_HPP
#include  "FuncionesAuxiliares.hpp"
class Cliente {
public:
    Cliente();
    ~Cliente();
    Cliente(Cliente &cliente);
    void operator=(Cliente &cliente);
    int get_dni() const;
    void set_dni(const int dni);
    double get_descuento() const;
    void set_descuento(const double descuento);
    double get_total_pagado() const;
    void set_total_pagado(const double total_pagado);
    void get_nombre(char * nombre) const;
    void set_nombre(const char * nombre);
    void get_distrito(char * distrito) const;
    void set_distrito(const char * distrito);
private:
    int dni;
    char *nombre;
    char *distrito;
    double descuento;
    double totalPagado;
};
void operator >>(ifstream &input, Cliente &cliente);
void operator <<(ofstream &output, Cliente &cliente);
#endif //LAB_6_24_2_CLIENTE_HPP