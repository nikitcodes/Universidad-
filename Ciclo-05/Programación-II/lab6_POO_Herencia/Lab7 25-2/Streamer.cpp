//
// Created by renat on 31/5/2026.
//

#include "Streamer.hpp"

Streamer::Streamer() {
    cuenta=nullptr;
    categoria=nullptr;
}

Streamer::~Streamer() {
    delete[] cuenta;
    delete[] categoria;
}

Streamer::Streamer(const Streamer &streamer):Streamer() {*this=streamer;}

void Streamer::operator=(const Streamer &streamer) {
    if (streamer.categoria!=nullptr) set_categoria(streamer.categoria);
    if (streamer.cuenta!=nullptr) {delete[] streamer.cuenta;}
    id = streamer.id;
    n_seguidores = streamer.n_seguidores;
}

int Streamer::get_id() const {
    return id;
}

void Streamer::set_id(const int id) {
    this->id = id;
}

int Streamer::get_n_seguidores() const {
    return n_seguidores;
}

void Streamer::set_n_seguidores(const int n_seguidores) {
    this->n_seguidores = n_seguidores;
}

void Streamer::get_categoria(char *categoria) const {
    if (this->categoria == nullptr) {categoria[0]='\0';}
    else {
        strcpy(categoria,this->categoria);
    }
}
void Streamer::set_categoria(const char *categoria) {
    if (this->categoria!=nullptr) {delete[] this->categoria;}
    this->categoria = new char[strlen(categoria)+1]{};
    strcpy(this->categoria,categoria);
}

void Streamer::get_cuenta(char *cuenta) const {
    if (this->cuenta == nullptr) {cuenta[0]='\0';}
    else {
        strcpy(cuenta,this->cuenta);
    }
}
void Streamer::set_cuenta(const char *cuenta) {
    if (this->cuenta!=nullptr) {delete[] this->cuenta;}
    this->cuenta = new char[strlen(cuenta)+1]{};
    strcpy(this->cuenta,cuenta);
}
//174920,xQcOW,PUBG,3246298,2025-10-17
//839427,summit1g,CODWarzone,5310163,2025-08-07
void Streamer::leer(ifstream &input) {
    char ignorar;
    input>>id>>ignorar;
    cuenta = LeerConDelimitador(input, ',');
    categoria = LeerConDelimitador(input, ',');
    input>>n_seguidores>>ignorar;
}

void Streamer::imprimir(ofstream &output) {
    output<<"[ST] CUENTA: "<<cuenta<<setw(30-strlen(cuenta))<<" "<<"| SEGUIDORES:  "
    <<n_seguidores<<setw(10)<<" "<<"| CATEGORIA: "<<categoria<<setw(30-strlen(categoria))<<" ";
}

void Streamer::modificarnombreArchivo(char *nomArch) {
    strcat(nomArch, cuenta);
    strcat(nomArch,"_");
    strcat(nomArch,categoria);
    strcat(nomArch,"_");
}
