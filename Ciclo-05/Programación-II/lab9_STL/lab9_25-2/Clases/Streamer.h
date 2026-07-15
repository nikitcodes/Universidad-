//
// Created by sebas on 21/06/2026.
//

#ifndef L9_25_2_STREAMER_H
#define L9_25_2_STREAMER_H

#include "Categoria.h"
#include "Etiqueta.h"
#include "../Biblioteca/Funciones.h"
class Streamer {
public:
    Streamer() = default;
    ~Streamer() = default;
    Streamer(const Streamer &streamer);
    Streamer &operator=(const Streamer &streamer);

    string get_canal() const;

    void set_canal(const string &canal);

    int get_fecha() const;

    void set_fecha(const int fecha);

    string get_etiqueta_str() const;

    void set_etiqueta_str(const string &etiqueta_str);

    string get_idioma() const;

    void set_idioma(const string &idioma);

    void leer(ifstream &input);
    void imprimir(ofstream &output);
    bool operator<(const Streamer &s) const;

private:
    string canal;
    int fecha;
    Categoria categoria;
    string etiquetaStr;
    vector<Etiqueta> etiquetasVector;
    string idioma;
    vector<string> comentarios;
};

void operator >>(ifstream &arch,Streamer &streamer);
void operator <<(ofstream &output, Streamer &streamer);


#endif //L9_25_2_STREAMER_H
