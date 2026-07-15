//
// Created by sebas on 14/06/2026.
//

#include "Metrica.h"

Metrica::Metrica() {
    id = 0;
    descripcion = nullptr;
    fecha_calculo = 0;
    fecha_expiracion = 0;
    estado = false;
}
Metrica::~Metrica() {
    delete [] descripcion;
}
Metrica::Metrica(const Metrica &orig):Metrica() {
    *this = orig;
}
Metrica& Metrica::operator=(const Metrica &orig) {
    if (this!=&orig) {
        this->set_descripcion(orig.get_descripcion());
        this->set_fecha_calculo(orig.get_fecha_calculo());
        this->set_estado(orig.is_estado());
        this->set_fecha_expiracion(orig.get_fecha_expiracion());
        this->set_id(orig.get_id());
    }
    return *this;
}


int Metrica::get_id() const {
    return id;
}

void Metrica::set_id(const int id) {
    this->id = id;
}

char * Metrica::get_descripcion() const {
    return descripcion;
}

void Metrica::set_descripcion(char * const descripcion) {
    setCadena(this->descripcion,descripcion);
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

void Metrica::leer(ifstream &arch) {
    arch>>id;
    arch.get();
    descripcion = LeerConDelimitador(arch,',');
    fecha_calculo = LeerFecha(arch);
    fecha_expiracion = LeerFecha(arch);
    if (fecha_expiracion<20251131) {
        estado = false;
    }else {
        estado = true;
    }
}


void Metrica::imprimir(ofstream &output) {
    output<<setfill('0')<<setw(5)<<id<<setfill(' ')<<" "<<descripcion<<setw(36-strlen(descripcion))
    <<fecha_calculo<<setw(10)<<fecha_expiracion<<setw(8)
    <<" ";
    if (estado) {
        output<<"ACTIVA   ";
    }
    else {
        output<<"EXPIRADA ";
    }
    output<<setw(10);
}















































