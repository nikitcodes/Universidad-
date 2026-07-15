//
// Created by sebas on 7/06/2026.
//

#include "Virtual.h"

Virtual::Virtual() {
    licencia = nullptr;
    total = 0.0;
}
Virtual::Virtual(const Virtual&orig):Virtual() {
    *this = orig;
}
Virtual& Virtual::operator=(const Virtual&orig) {
    if (this != &orig) {
        Alumno::operator=(orig);
        this->set_licencia(orig.get_licencia());
        this->set_total(orig.get_total());
    }
    return *this;
}

char * Virtual::get_licencia() const {
    return licencia;
}

void Virtual::set_licencia(char * const licencia) {
    setCadena(this->licencia, licencia);
}

double Virtual::get_total() const {
    return total;
}

void Virtual::set_total(const double total) {
    this->total = total;
}

void Virtual::lee(ifstream &arch) {
    Alumno::lee(arch);
    licencia = leerCadena(arch,'\n');
}
void Virtual::imprime(ofstream &output) {
    Alumno::imprime(output);
    output<<licencia<<endl;
}










































