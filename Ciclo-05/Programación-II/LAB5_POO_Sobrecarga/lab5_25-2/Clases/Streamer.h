#ifndef STREAMER_H
#define STREAMER_H
#include <iomanip>
#include <iostream>
#include <fstream>
#include <cstring>
#include  "../Biblioteca/Funciones.h"
using namespace std;
class Streamer {
public:

    Streamer();

    Streamer(const Streamer &);

    ~Streamer();

    Streamer &operator=(const Streamer &);
    char *get_cuenta() const;
    void set_cuenta(char * const cuenta);
    long long get_tiempo_total() const;
    void set_tiempo_total(const long long tiempo_total);
    double get_promedio_espectadores() const;
    void set_promedio_espectadores(const double promedio_espectadores);
    int get_n_seguidores() const;
    void set_n_seguidores(const int n_seguidores);
    char * get_categoria() const;
    void set_categoria(char * const categoria);
    void mostrar_streamer();
    void leer_streamer(ifstream &);
    void copiar(Streamer s);


private:
    char *cuenta;
    long long tiempo_total;
    double promedio_espectadores;
    int n_seguidores;
    char *categoria;
};
int cmpnumeroseguidores(const void *,const void *);






#endif //STREAMER_H
