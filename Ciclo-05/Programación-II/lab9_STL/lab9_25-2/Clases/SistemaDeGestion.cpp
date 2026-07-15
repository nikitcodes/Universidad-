//
// Created by sebas on 21/06/2026.
//

#include "SistemaDeGestion.h"

void SistemaDeGestion::cargarCategorias(const char*nombArch) {
    ifstream arch(nombArch,ios::in);
    if (!arch.is_open()) {
        cerr<<"Error al abrir el archivo "<<nombArch<<endl;
        exit(1);
    }

    while (true) {
        Categoria c;
        arch >> c;
        if (arch.eof())break;
        categorias.push_back(c);
    }
    categorias.sort();
}

void SistemaDeGestion::cargarComentarios(const char *nomArch) {
    ifstream input(nomArch,ios::in);
    while (true) {
        Comentario c;
        input>>c;
        if (input.eof()) {break;}
        comentarios.push_back(c);
    }
    comentarios.sort();
}

void SistemaDeGestion::cargarEtiquetas(const char *nomArch) {
    ifstream input(nomArch,ios::in);
    while (true) {
        Etiqueta e;
        input>>e;
        if (input.eof()) break;
        etiquetas[e.get_codigo()] = e;
    }

}


void SistemaDeGestion::cargarStreamers(const char *nomArch) {
    ifstream input(nomArch,ios::in);
    while (true) {
        Streamer s;
        input>>s;
        if (input.eof()) {break;}
        Streamers.push_back(s);
    }
    Streamers.sort();
}



void SistemaDeGestion::reporteDeStreamers(const char *nomArch) {
    ofstream output(nomArch,ios::out);
    imprimir_caracter(output,'=');
    output<<setw(40)<<" "<<"RELACION DE STREAMERS"<<endl;
    imprimir_caracter(output,'-');
    for (Streamer s : Streamers) {
        output<<s;
    }
}









































