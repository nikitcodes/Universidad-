//
// Created by sebas on 13/05/2026.
//

#include "Streamer.h"

#include <cstring>

Streamer::Streamer() {
    cuenta=nullptr;
    tiempo_total=0;
    promedio_espectadores = 0.0;
    n_seguidores = 0;
    categoria = nullptr;
}
Streamer::~Streamer() {
    if (cuenta!=nullptr) delete [] cuenta;
    if (categoria!=nullptr) delete [] categoria;
}

Streamer::Streamer(const Streamer &orig) :Streamer() {
    *this = orig;
}
Streamer& Streamer::operator=(const Streamer &origin) {
    if (this!=&origin) {
        this->set_cuenta(origin.get_cuenta());
        this->set_tiempo_total(origin.get_tiempo_total());
        this->set_promedio_espectadores(origin.get_promedio_espectadores());
        this->set_n_seguidores(origin.get_n_seguidores());
        this->set_categoria(origin.get_categoria());
    }
    return *this;
}





char * Streamer::get_cuenta() const {
    return cuenta;
}

void Streamer::set_cuenta(char * const cuenta) {
    delete[] this->cuenta;
    this->cuenta = new char[strlen(cuenta)+1];
     strcpy(this->cuenta, cuenta);
}

long long Streamer::get_tiempo_total() const {
    return tiempo_total;
}

void Streamer::set_tiempo_total(const long long tiempo_total) {
    this->tiempo_total = tiempo_total;
}

double Streamer::get_promedio_espectadores() const {
    return promedio_espectadores;
}

void Streamer::set_promedio_espectadores(const double promedio_espectadores) {
    this->promedio_espectadores = promedio_espectadores;
}

int Streamer::get_n_seguidores() const {
    return n_seguidores;
}

void Streamer::set_n_seguidores(const int n_seguidores) {
    this->n_seguidores = n_seguidores;
}

char * Streamer::get_categoria() const {
    return categoria;
}

void Streamer::set_categoria(char * const categoria) {
    delete [] this->categoria;
    this->categoria = new char[strlen(categoria)+1];
    strcpy(this->categoria, categoria);
}

void Streamer::mostrar_streamer() {
    cout<<cuenta<<setw(20-strlen(cuenta))<<" "<<categoria
    <<setw(30-strlen(categoria))<<promedio_espectadores<<setw(20)
    <<n_seguidores<<setw(20)<<tiempo_total<<endl;
}

void Streamer::leer_streamer(ifstream &arch) {
    char ignorar, *_cuenta, *_categoria;
    _cuenta = leerConDelimitador(arch, ',');
    if (arch.eof()) return;
    arch>> tiempo_total >> ignorar >> promedio_espectadores >> ignorar >> n_seguidores >> ignorar;
    _categoria = leerConDelimitador(arch, '\n');
    set_cuenta(_cuenta);
    set_categoria(_categoria);
}

void Streamer::copiar(Streamer s) {
    *this = s;
}
int cmpnumeroseguidores(const void *dato1,const void *dato2) {
    Streamer *s1 = (Streamer *)dato1;
    Streamer *s2 = (Streamer *)dato2;
    return s2[0].get_n_seguidores() - s1[0].get_n_seguidores();

}





















