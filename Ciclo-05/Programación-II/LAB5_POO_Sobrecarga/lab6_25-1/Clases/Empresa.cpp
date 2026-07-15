//
// Created by sebas on 14/05/2026.
//

#include "Empresa.h"

#include <cstring>

Empresa::Empresa() {
    for (int i=0;i<10;i++) placas[i] = nullptr;
    dni =0 ;
    nombre = nullptr;
    numPlacas =0 ;
    numMultas = 0;
    for (int i=0; i<100; i++) multas[i] = nullptr;
}

Empresa::~Empresa() {
    delete [] this->nombre;
    for (int i=0;i<10;i++) delete [] this->placas[i];

}


int Empresa::get_dni() const {
    return dni;
}

void Empresa::set_dni(const int dni) {
    this->dni = dni;
}

char * Empresa::get_nombre() const {
    return nombre;
}

void Empresa::set_nombre(char * const nombre) {
    delete [] this->nombre;
    this->nombre = new char[strlen(nombre)];
    strcpy(this->nombre, nombre);
}

int Empresa::get_num_placas() const {
    return numPlacas;
}

void Empresa::set_num_placas(const int num_placas) {
    numPlacas = num_placas;
}

int Empresa::get_num_multas() const {
    return numMultas;
}

void Empresa::set_num_multas(const int num_multas) {
    numMultas = num_multas;
}

void Empresa::setPlacaI(const char*placa,int i) {
    if (i>=0 && i<10) {
        delete [] this->placas[i];
        this->placas[i] = nullptr;
        if (placa!=nullptr) {
            this->placas[i] = new char[strlen(placa)+1];
            strcpy(this->placas[i], placa);
        }
    }
}
void Empresa::getPlacaI(char*placa,int i) {
    if (i>=0 && i<10 and this->placas[i]!=nullptr) {
        strcpy(placa,this->placas[i]);
    }else {
        placa[0] = '\0';
    }
}
void Empresa::operator+=(Multa& multa) {
    multas[numMultas] = &multa;
    numMultas++;
}
ifstream &operator>>(ifstream&arch,Empresa&empresa) {
    int dni;
    char *nombre,*placa = new char[9]{};
    if (arch>>dni) {
        arch.get();
        nombre = leeCadenaExacta(arch,',');
        empresa.set_dni(dni);
        empresa.set_nombre(nombre);
        int i=0;
        while (true) {
            for (int j=0;j<8;j++) {
                placa[j] = arch.get();
            }
            empresa.setPlacaI(placa,i);
            i++;
            char c;
            c = arch.get();
            if (c=='\n')break;
        }
        empresa.set_num_placas(i);
    }

    return arch;

}
ofstream& operator<<(ofstream& output,Empresa& empresa) {
    char *nombre;
    nombre = empresa.get_nombre();
    output<<empresa.get_dni()<<setw(10)<<nombre<<setw(40-strlen(nombre))<<" ";
    for (int i=0;i<empresa.get_num_placas();i++) {
        char *placa=nullptr;
        empresa.getPlacaI(placa,i);

        output<<placa<<" ";
    }
    output<<endl;
    empresa.imprimirMultas(output);



    return output;
}
void Empresa::imprimirMultas(ofstream &output) {
    for (int i=0;i<numMultas;i++) {
        output<<multas[i];
    }
}

















