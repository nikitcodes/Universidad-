//
// Created by sebas on 21/06/2026.
//

#include "Etiqueta.h"


Etiqueta::Etiqueta(const Etiqueta &etiqueta):Etiqueta() {
    *this = etiqueta;
}
Etiqueta& Etiqueta::operator=(const Etiqueta &etiqueta) {
    if (this!=&etiqueta) {
        this->set_codigo(etiqueta.get_codigo());
        this->set_nombre(etiqueta.get_nombre());
    }
    return *this;
}





string Etiqueta::get_codigo() const {
    return codigo;
}

void Etiqueta::set_codigo(const string &codigo) {
    this->codigo = codigo;
}

string Etiqueta::get_nombre() const {
    return nombre;
}

void Etiqueta::set_nombre(const string &nombre) {
    this->nombre = nombre;
}

void Etiqueta::leer(ifstream &arch) {
    getline(arch,codigo,',');
    if (arch.eof()) return;
    getline(arch,nombre,'\n');

}
void Etiqueta::imprimir(ofstream &output) {
    output<<"CODIGO: "<<codigo<<"   "<<"NOMBRE: "<<nombre<<endl;
}

void operator >> (ifstream &input, Etiqueta &etiqueta) {
    etiqueta.leer(input);
}
void operator <<(ofstream &output, Etiqueta &etiqueta) {
    etiqueta.imprimir(output);
}



























