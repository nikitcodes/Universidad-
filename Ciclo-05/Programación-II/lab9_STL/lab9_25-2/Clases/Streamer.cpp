//
// Created by sebas on 21/06/2026.
//

#include "Streamer.h"
Streamer::Streamer(const Streamer &streamer):Streamer() {
    *this = streamer;
}
Streamer& Streamer::operator=(const Streamer &streamer) {
    if (this != &streamer) {
        this->set_canal(streamer.get_canal());
        this->set_fecha(streamer.get_fecha());
        this->set_etiqueta_str(streamer.get_etiqueta_str());
        this->set_idioma(streamer.get_idioma());
    }
    return *this;
}


string Streamer::get_canal() const {
    return canal;
}

void Streamer::set_canal(const string &canal) {
    this->canal = canal;
}

int Streamer::get_fecha() const {
    return fecha;
}

void Streamer::set_fecha(const int fecha) {
    this->fecha = fecha;
}

string Streamer::get_etiqueta_str() const {
    return etiquetaStr;
}

void Streamer::set_etiqueta_str(const string &etiqueta_str) {
    etiquetaStr = etiqueta_str;
}

string Streamer::get_idioma() const {
    return idioma;
}

void Streamer::set_idioma(const string &idioma) {
    this->idioma = idioma;
}

void operator >>(ifstream &input, Streamer &streamer) {
    streamer.leer(input);
}
void operator <<(ofstream &output, Streamer &streamer) {
    streamer.imprimir(output);
}

void Streamer::leer(ifstream &input) {
    getline(input,canal,',');
    if (input.eof()) return;;
    fecha = LeerFecha(input);
    string codigo_cat;
    getline(input,codigo_cat,',');
    categoria.set_codigo(codigo_cat);
    getline(input,etiquetaStr,',');
    getline(input,idioma,'\n');
}
void Streamer::imprimir(ofstream &output) {
    output<<"CANAL: "<<canal<<endl;
    output<<"FECHA: ";
    imprimirFecha(output,fecha);
    output<<"LENGUAJE: "<<idioma<<endl;
    output<<"CATEGORIA: "<<endl;
    output<<categoria;
    output<<"ETIQUETAS STR: "<<etiquetaStr<<endl;
    output<<"ETIQUETAS: "<<endl;

    int i=1;
    for (Etiqueta e:etiquetasVector) {
        output<<i<<") ";
        output<<e;
        i++;
    }
    output<<"COMENTARIOS: "<<endl;
    i=1;
    for (string c : comentarios) {
        output<<i<<") "<<c<<endl;
        i++;
    }
    imprimir_caracter(output,'-');
}
bool Streamer::operator<(const Streamer &s) const {
    return categoria.get_codigo() < s.categoria.get_codigo() or
    ((categoria.get_codigo() == s.categoria.get_codigo()) and fecha < s.fecha);
}






























































