//
// Created by sebas on 21/06/2026.
//

#ifndef L9_25_2_COMENTARIO_H
#define L9_25_2_COMENTARIO_H

#include "../Biblioteca/Funciones.h"
class Comentario {
public:
    Comentario() = default;
    ~Comentario() = default;
    Comentario(const Comentario &comentario);
    Comentario &operator=(const Comentario &comentario);

    string get_canal() const;

    void set_canal(const string &canal);

    string get_comentario() const;

    void set_comentario(const string &comentario);
    void leer(ifstream &input);
    bool operator<(const Comentario &comentario) const;
private:
    string canal;
    string comentario;
};

void operator >>(ifstream &input, Comentario &comentario);


#endif //L9_25_2_COMENTARIO_H
