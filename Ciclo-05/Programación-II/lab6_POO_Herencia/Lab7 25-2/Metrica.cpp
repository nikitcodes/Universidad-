//
// Created by renat on 31/5/2026.
//

#include "Metrica.hpp"

#include <cstring>

Metrica::Metrica() {
    descripcion = nullptr;
    estado = true;
}

Metrica::Metrica(const Metrica &metrica):Metrica() {
    *this = metrica;
}

void Metrica::operator=(const Metrica &metrica) {
    if (metrica.descripcion != nullptr) {set_descripcion(metrica.descripcion);}
    id = metrica.id;
    estado = metrica.estado;
    fecha_calculo = metrica.fecha_calculo;
    fecha_expiracion = metrica.fecha_expiracion;
}

Metrica::~Metrica() {
    delete[] descripcion;
}

int Metrica::get_id() const {
    return id;
}

void Metrica::set_id(const int id) {
    this->id = id;
}

int Metrica::get_fecha_calculo() const {
    return fecha_calculo;
}

void Metrica::set_fecha_calculo(const int fecha_calculo) {
    this->fecha_calculo = fecha_calculo;
}

int Metrica::get_fecha_expiracion() const {
    return fecha_expiracion;
}

void Metrica::set_fecha_expiracion(const int fecha_expiracion) {
    this->fecha_expiracion = fecha_expiracion;
}

bool Metrica::is_estado() const {
    return estado;
}

void Metrica::set_estado(const bool estado) {
    this->estado = estado;
}

void Metrica::get_descripcion(char *descripcion) const {
    if (this->descripcion == nullptr) {descripcion[0]='\0';}
    else {
        strcpy(descripcion,this->descripcion);
    }
}

void Metrica::set_descripcion(const char *descripcion) {
    if (this->descripcion!=nullptr) {delete[] this->descripcion;}
    this->descripcion = new char[strlen(descripcion)+1]{};
    strcpy(this->descripcion,descripcion);
}
//161,Q&A largo,2025-08-07,2025-12-31,1586,571,27
//44,Sesión Games,2025-11-26,2025-12-31,6.5,1116
//3033,Bitrate consistente,2025-07-27,2025-12-31,7586,0.063,48
void Metrica::leer(ifstream &input) {
    char ignorar;
    input>>id>>ignorar;
    descripcion = LeerConDelimitador(input,',');
    fecha_calculo = LeerFecha(input);
    input.get();
    fecha_expiracion = LeerFecha(input);
    input.get();
    int fecha_hoy = 20251131;
    if (fecha_hoy > fecha_expiracion) estado = false;
}

void Metrica::imprimir(ofstream &output) {
    output<<id<<setw(20)<<fecha_calculo<<setw(20)<<fecha_expiracion<<setw(10)<<" ";
    if (estado) {
        output<<"ACTIVA  ";
    }
    else {
        output<<"EXPIRADA";
    }
    output<<setw(15)<<" ";
}

void Metrica::imprimirDescripcion(ofstream &output) {
    output<<descripcion<<endl;
}
