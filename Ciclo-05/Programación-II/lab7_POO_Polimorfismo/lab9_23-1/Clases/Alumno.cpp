//
// Created by sebas on 7/06/2026.
//

#include "Alumno.h"

Alumno::Alumno() {
    codigo=0;
    nombre=nullptr;
    escala=0;
    creditos=0.0;
    total=0.0;
}
Alumno::~Alumno() {
    delete [] nombre;
}
Alumno::Alumno(const Alumno &orig):Alumno() {
    *this = orig;
}
Alumno& Alumno::operator=(const Alumno &orig) {
    if (this != &orig) {
        this->set_codigo(orig.get_codigo());
        this->set_nombre(orig.get_nombre());
        this->set_escala(orig.get_escala());
        this->set_creditos(orig.get_creditos());
        this->set_total(orig.get_total());
    }
    return *this;
}

int Alumno::get_codigo() const {
    return codigo;
}

void Alumno::set_codigo(const int codigo) {
    this->codigo = codigo;
}

char * Alumno::get_nombre() const {
    return nombre;
}

void Alumno::set_nombre(char * const nombre) {
    setCadena(this->nombre, nombre);
}

int Alumno::get_escala() const {
    return escala;
}

void Alumno::set_escala(const int escala) {
    this->escala = escala;
}

double Alumno::get_creditos() const {
    return creditos;
}

void Alumno::set_creditos(const double creditos) {
    this->creditos = creditos;
}

double Alumno::get_total() const {
    return total;
}

void Alumno::set_total(const double total) {
    this->total = total;
}
void Alumno::lee(ifstream &arch) {
    arch>>codigo;
    if (arch.eof()) return;
    arch.get();
    nombre = leerCadena(arch, ',');
    arch>>escala;
    arch.get();
    arch>>creditos;
    arch.get();
}
void Alumno::imprime(ofstream &output) {
    output<<codigo<<setw(6)<<" "<<nombre<<setw(50-(strlen(nombre)))
        <<escala<<setw(18)<<creditos<<setw(10)<<" ";
}