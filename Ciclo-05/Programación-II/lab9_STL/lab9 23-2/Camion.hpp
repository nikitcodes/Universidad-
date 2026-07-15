//
// Created by renat on 25/6/2026.
//

#ifndef LAB9_23_2_CAMION_HPP
#define LAB9_23_2_CAMION_HPP
#include "Vehiculo.hpp"
#include "map"
#include "NPedido.hpp"

class Camion: public Vehiculo{
public:
    Camion() = default;
    ~Camion() override = default;

    int get_ejes() const;

    void set_ejes(const int ejes);

    int get_llantas() const;

    void set_llantas(const int llantas);

    void lee(ifstream &input) override;

    void imprime(ofstream &output) override;

    void agregar_pedido(NPedido &pedido) override;
private:
    int ejes;
    int llantas;
    map<int,NPedido> mdeposito;
};


#endif //LAB9_23_2_CAMION_HPP