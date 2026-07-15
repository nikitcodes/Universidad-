//
// Created by renat on 31/5/2026.
//

#ifndef LAB7_25_2_STREAMER_HPP
#define LAB7_25_2_STREAMER_HPP
#include "FuncionesAuxiliares.hpp"

class Streamer {
public:
    Streamer();

    ~Streamer();

    Streamer(const Streamer &streamer);

    void operator=(const Streamer &streamer);

    void leer(ifstream &input);

    void imprimir(ofstream &output);

    int get_id() const;

    void set_id(const int id);

    int get_n_seguidores() const;

    void set_n_seguidores(const int n_seguidores);

    void get_cuenta(char *cuenta) const;

    void set_cuenta(const char *cuenta);

    void get_categoria(char *categoria) const;

    void set_categoria(const char *categoria);

    void modificarnombreArchivo(char *nomArch);
private:
    int id;
    char *cuenta;
    int n_seguidores;
    char *categoria;
};


#endif //LAB7_25_2_STREAMER_HPP
