//
// Created by sebas on 14/05/2026.
//

#include "Infraccion.h"

#include <chrono>
#include <cstring>
Infraccion::Infraccion() {
    codigo = 0;
    descripcion = nullptr;
    gravedad = nullptr;
    multa = 0.0;
}

Infraccion::Infraccion(const Infraccion &orig):Infraccion() {
    *this = orig;
}

Infraccion::~Infraccion() {
    delete [] this->descripcion;
    delete [] this->gravedad;
}

Infraccion& Infraccion::operator=(const Infraccion &orig) {
    if (this!=&orig) {
        this->set_codigo(orig.get_codigo());
        this->set_descripcion(orig.get_descripcion());
        this->set_gravedad(orig.get_gravedad());
        this->multa = orig.get_multa();
    }
    return *this;
}

int Infraccion::get_codigo() const {
    return codigo;
}

void Infraccion::set_codigo(const int codigo) {
    this->codigo = codigo;
}

char * Infraccion::get_descripcion() const {
    return descripcion;
}

void Infraccion::set_descripcion(char * const descripcion) {
    delete [] this->descripcion;
    this->descripcion = new char[strlen(descripcion)+1];
    strcpy(this->descripcion,descripcion);
}

char * Infraccion::get_gravedad() const {
    return gravedad;
}

void Infraccion::set_gravedad(char * const gravedad) {
    delete [] this->gravedad;
    this->gravedad = new char[strlen(gravedad)+1];
    strcpy(this->gravedad,gravedad);
}

double Infraccion::get_multa() const {
    return multa;
}

void Infraccion::set_multa(const double multa) {
    this->multa = multa;
}

ifstream &operator>>(ifstream&arch,Infraccion&infraccion) {
    int cod_inf;
    char ignorar, *gravedad=nullptr, *descripcion=nullptr;
    double multa;
    if (arch>>cod_inf) {
        arch>>ignorar>>multa>>ignorar;
        gravedad = leeCadenaExacta(arch,',');
        descripcion = leeCadenaExacta(arch,'\n');
    }
    infraccion.set_codigo(cod_inf);
    infraccion.set_descripcion(descripcion);
    infraccion.set_gravedad(gravedad);
    infraccion.set_multa(multa);

    return arch;
}

ofstream &operator<<(ofstream&arch, Infraccion&infra) {
    char *gravedad = new char[100]{},*descripcion = new char[200]{};
    gravedad = infra.get_gravedad();
    descripcion = infra.get_descripcion();

    arch<<infra.get_codigo()<<setw(15)<<infra.get_multa()<<setw(15)<<" "
    <<gravedad<<setw(30)<<" "<<descripcion<<endl;
    return arch;
}








































