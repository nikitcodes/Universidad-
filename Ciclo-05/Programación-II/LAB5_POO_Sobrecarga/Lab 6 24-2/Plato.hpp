//
// Created by renat on 14/5/2026.
//

#ifndef LAB_6_24_2_PLATO_HPP
#define LAB_6_24_2_PLATO_HPP
#include  "FuncionesAuxiliares.hpp"

class Plato {
public:
    Plato();
    Plato(const Plato &plato);
    ~Plato();
    void operator=(const Plato &plato);
    double get_precio() const;
    void set_precio(const double precio);
    int get_preparados() const;
    void set_preparados(const int preparados);
    double get_descuento() const;
    void set_descuento(const double descuento);
    int get_atendidos() const;
    void set_atendidos(const int atendidos);
    int get_no_atendidos() const;
    void set_no_atendidos(const int no_atendidos);
    double get_total_esperado() const;
    void set_total_esperado(const double total_esperado);
    double get_total_bruto() const;
    void set_total_bruto(const double total_bruto);
    double get_total_neto() const;
    void set_total_neto(const double total_neto);
    void get_codigo(char *codigo) const;
    void set_codigo(char *codigo);
    void get_nombre(char *nombre) const;
    void set_nombre(char *nombre);
    void get_categoria (char *categoria) const;
    void set_categoria (char *categoria);
private:
    char *codigo;
    char *nombre;
    double precio;
    char *categoria;
    int preparados;
    double descuento;
    int atendidos;
    int noAtendidos;
    double totalEsperado;
    double totalBruto;
    double totalNeto;
};
void operator >>(ifstream &input, Plato &plato);
void operator <<(ofstream &output, Plato &plato);
#endif //LAB_6_24_2_PLATO_HPP