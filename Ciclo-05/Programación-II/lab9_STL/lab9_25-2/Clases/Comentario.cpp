//
// Created by sebas on 21/06/2026.
//

#include "Comentario.h"


Comentario::Comentario(const Comentario &comentario):Comentario() {
    *this = comentario;
}
Comentario& Comentario::operator=(const Comentario &comentario) {
    if (!this->get_canal().empty()) {
        this->set_canal(comentario.get_canal());
        this->set_comentario(comentario.get_comentario());
    }
    return *this;
}


string Comentario::get_canal() const {
    return canal;
}

void Comentario::set_canal(const string &canal) {
    this->canal = canal;
}

string Comentario::get_comentario() const {
    return comentario;
}

void Comentario::set_comentario(const string &comentario) {
    this->comentario = comentario;
}


void Comentario::leer(ifstream &arch) {
    getline(arch,canal,',');
    if(arch.eof()) return;
    getline(arch,comentario,'\n');
}

void operator >>(ifstream &input, Comentario &comentario) {
    comentario.leer(input);
}

bool Comentario::operator<(const Comentario &comentario) const {
    return canal < comentario.canal;
}












































