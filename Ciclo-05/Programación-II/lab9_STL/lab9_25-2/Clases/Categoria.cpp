//
// Created by sebas on 21/06/2026.
//

#include "Categoria.h"


Categoria::Categoria(const Categoria &categoria):Categoria() {
    *this = categoria;
}
Categoria& Categoria::operator=(const Categoria &categoria) {
    if (this != &categoria) {
        this->set_codigo(categoria.get_codigo());
        this->set_nombrea(categoria.get_nombrea());
        this->set_descripcion(categoria.get_descripcion());
    }
    return *this;
}


string Categoria::get_codigo() const {
    return codigo;
}

void Categoria::set_codigo(const string &codigo) {
    this->codigo = codigo;
}

string Categoria::get_nombrea() const {
    return nombrea;
}

void Categoria::set_nombrea(const string &nombrea) {
    this->nombrea = nombrea;
}

string Categoria::get_descripcion() const {
    return descripcion;
}

void Categoria::set_descripcion(const string &descripcion) {
    this->descripcion = descripcion;
}

void Categoria::leer(ifstream &arch) {
    getline(arch,codigo,',');
    if (arch.eof())return;
    getline(arch,nombrea,',');
    getline(arch,descripcion,'\n');
}

void Categoria::imprimir(ofstream &output) {
    output<<"CODIGO: "<<codigo<<endl;
    output<<"NOMBRE: "<<nombrea<<endl;
    output<<"DESCRIPCION: "<<descripcion<<endl;
}


void operator>>(ifstream &arch,Categoria &categoria) {
    categoria.leer(arch);
}
void operator<<(ofstream &arch,Categoria &categoria) {
    categoria.imprimir(arch);
}

bool Categoria::operator<(const Categoria &c) const {
    return codigo < c.codigo;
}









































