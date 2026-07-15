//
// Created by sebas on 14/05/2026.
//

#include "Multa.h"

#include <cstring>
Multa::Multa() {
    placa = nullptr;
    fechaDeInfraccion =0 ;
    fechaDePago = 0;
    codigoInfraccion = 0;
    multa = 0.0;
}

Multa::Multa(const Multa &orig): Multa() {
    *this = orig;
}

Multa::~Multa() {
    delete this->placa;
}

Multa& Multa::operator=(const Multa &orig) {
    if (this!=&orig) {
        this->set_placa(orig.get_placa());
        this->set_fecha_de_infraccion(orig.get_fecha_de_infraccion());
        this->set_fecha_de_pago(orig.get_fecha_de_pago());
        this->set_codigo_infraccion(orig.get_codigo_infraccion());
        this->set_multa(orig.get_multa());
    }
    return *this;
}

char * Multa::get_placa() const {
    return placa;
}

void Multa::set_placa(char * const placa) {
    delete [] this->placa;
    this->placa = new char[strlen(placa)+1];
    strcpy(this->placa, placa);
}

int Multa::get_fecha_de_infraccion() const {
    return fechaDeInfraccion;
}

void Multa::set_fecha_de_infraccion(const int fecha_de_infraccion) {
    fechaDeInfraccion = fecha_de_infraccion;
}

int Multa::get_fecha_de_pago() const {
    return fechaDePago;
}

void Multa::set_fecha_de_pago(const int fecha_de_pago) {
    fechaDePago = fecha_de_pago;
}

int Multa::get_codigo_infraccion() const {
    return codigoInfraccion;
}

void Multa::set_codigo_infraccion(const int codigo_infraccion) {
    codigoInfraccion = codigo_infraccion;
}

double Multa::get_multa() const {
    return multa;
}

void Multa::set_multa(const double multa) {
    this->multa = multa;
}
ifstream& operator>>(ifstream&arch,Multa&multa) {
    int dd,mm,aa,codigo,fecha,diaPago,mesPago,anioPago;
    char ignorar;
    bool pagada;
    char *placa;
    if (arch>>dd) {
        arch>>ignorar>>mm>>ignorar>>aa>>ignorar;
        fecha = aa*10000 + mm*100 + dd;
        placa = leeCadenaExacta(arch,',');
        arch>>codigo;
        if (arch.peek()==',') {
            pagada = true;
            arch>>ignorar;
            arch>>diaPago>>ignorar>>mesPago>>ignorar>>anioPago;
            arch.get();
        }else {
            arch.get();
        }
    }

    multa.set_placa(placa);
    multa.set_fecha_de_infraccion(fecha);
    multa.set_codigo_infraccion(codigo);
    
    return arch;
}
ofstream& operator<<(ofstream &output, Multa &m) {
    char *placa;
    placa = m.get_placa();
    output<<placa<<setw(15)<<m.get_fecha_de_infraccion()<<setw(15)<<m.get_codigo_infraccion()
    <<setw(15)<<m.get_multa();
    if (m.get_fecha_de_pago()!=0) {
        output<<setw(15)<<m.get_fecha_de_pago();
    }
    output<<endl;

    return output;
}













