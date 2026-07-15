#ifndef GestorStreamers_H
#define GestorStreamers_H

#include "Streamer.h"
class GestorStreamers {
public:


    GestorStreamers();

    //GestorStreamers(const GestorStreamers &orig);

    //virtual ~GestorStreamers();

    int get_cantidad_datos() const;
    void set_cantidad_datos(const int cantidad_datos);
    int get_cantidad_datos_vista() const;
    void set_cantidad_datos_vista(const int cantidad_datos_vista);

    void cargar_datos(const char*);

    void mostrar_menu1();
    void mostrar_menu();

    void copiar_datos();
    void cortar_datos(int n);
    void mostrar_streamers();
private:
    Streamer *data;
    Streamer *dataVista;
    int cantidad_datos;
    int cantidad_datos_vista;


};






#endif //GestorStreamers_H
