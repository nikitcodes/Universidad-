//
// Created by renat on 14/5/2026.
//

#ifndef LAB_6_24_2_RESTAURANTE_HPP
#define LAB_6_24_2_RESTAURANTE_HPP
#include  "Cliente.hpp"
#include "Plato.hpp"

class Restaurante {
public:
    Restaurante();
    ~Restaurante();
    void operator <(const char *nomArch);
    void operator <=(const char *nomArch);
    void operator <<=(const char *nomArch);
    void operator >>(const char*nomArch);
private:
    Cliente *clientes;
    int cantidadDeClientes;
    int capacidadDeClientes;
    Plato *platos;
    int cantidadDePlatos;
    int capacidadDePlatos;
    void IncrementarClientes();
    void IncrementarPlatos();
    int BuscarCliente(int dni);
    int BuscarPlato(char *codigo);
    void procesarPedido(int ind_cli, int ind_plat, int cantidad);
};


#endif //LAB_6_24_2_RESTAURANTE_HPP