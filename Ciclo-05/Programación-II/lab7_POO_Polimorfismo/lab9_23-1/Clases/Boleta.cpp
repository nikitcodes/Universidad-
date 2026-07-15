//
// Created by sebas on 7/06/2026.
//

#include "Boleta.h"

#include "Presencial.h"
#include "Semipresencial.h"
#include "Virtual.h"

Boleta::Boleta() {
    pboleta = nullptr;
}


void Boleta::lee(ifstream &arch,char tipo) {

    if (tipo=='S') {
        pboleta = new Semipresencial();
    }else if (tipo=='P') {
        pboleta = new Presencial();
    }else {
        pboleta = new Virtual();
    }

    pboleta->lee(arch);
}

bool Boleta::esValido() {
    if (pboleta== nullptr) return false;
    return true;
}

void Boleta::imprime(ofstream &output) {
    pboleta->imprime(output);
}

































