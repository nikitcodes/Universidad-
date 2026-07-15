//
// Created by sebas on 21/06/2026.
//

#ifndef L9_25_2_SISTEMADEGESTION_H
#define L9_25_2_SISTEMADEGESTION_H

#include "Categoria.h"
#include "Comentario.h"
#include "Etiqueta.h"
#include "Streamer.h"
#include "../Biblioteca/Funciones.h"
class SistemaDeGestion {
public:
    SistemaDeGestion() = default;
    ~SistemaDeGestion() = default;
    void cargarCategorias(const char*nombArch);
    void cargarComentarios(const char*nombArch);
    void cargarEtiquetas(const char*nombArch);
    void cargarStreamers(const char*nombArch);
    void reporteDeStreamers(const char*nombArch);
private:
    list<Categoria> categorias;
    list<Comentario>comentarios;
    map<string,Etiqueta>etiquetas;
    list<Streamer>Streamers;
};


#endif //L9_25_2_SISTEMADEGESTION_H
