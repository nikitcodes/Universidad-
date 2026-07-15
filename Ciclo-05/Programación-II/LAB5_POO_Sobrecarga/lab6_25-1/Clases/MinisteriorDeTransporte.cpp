//
// Created by sebas on 14/05/2026.
//

#include "MinisteriorDeTransporte.h"
MinisteriorDeTransporte::MinisteriorDeTransporte() {
    infracciones = nullptr;
    numInf = 0;
    numEmp = 0;

}


MinisteriorDeTransporte::~MinisteriorDeTransporte() {
    delete [] infracciones;
}

inline Infraccion * MinisteriorDeTransporte::get_infracciones() const {
    return infracciones;
}

inline int MinisteriorDeTransporte::get_num_inf() const {
    return numInf;
}

inline void MinisteriorDeTransporte::set_num_inf(const int num_inf) {
    numInf = num_inf;
}

inline int MinisteriorDeTransporte::get_num_emp() const {
    return numEmp;
}

inline void MinisteriorDeTransporte::set_num_emp(const int num_emp) {
    numEmp = num_emp;
}
void MinisteriorDeTransporte::operator<(const char*nombArch) {
    ifstream arch(nombArch, ios::in);
    Infraccion buffer_inf[150]{};
    int cantInfracciones=0;
    while (true) {
        arch >> buffer_inf[cantInfracciones];
        if (arch.eof()) break;
        cantInfracciones++;
    }
    infracciones = new Infraccion[cantInfracciones+1]{};
    for (int i=0; i<cantInfracciones; i++) {
        infracciones[i] = buffer_inf[i];
    }
    numInf = cantInfracciones;
}

void MinisteriorDeTransporte::operator<=(const char*nombArch) {
    ifstream arch(nombArch, ios::in);
    int cant_emp=0;
    while (true) {
        arch >> empresas[cant_emp];
        if (arch.eof()) break;
        cant_emp++;
    }
    numEmp = cant_emp;
}
void MinisteriorDeTransporte::operator<<=(const char *nomArch) {
    ifstream arch(nomArch, ios::in);
    while (true) {
        Multa m;
        arch >> m;
        if (arch.eof()) break;
        int indice_infraccion = buscarInfraccion(m.get_codigo_infraccion());
        m.set_multa(infracciones[indice_infraccion].get_multa());
        char *_placa = new char[10]{};
        _placa = m.get_placa();
        int ind_emp = buscarEmp(_placa);
        empresas[ind_emp]+=m;

    }
}

void MinisteriorDeTransporte::operator>>(const char*nombArch) {
    ofstream arch(nombArch, ios::out);
    arch<<"REPORTE DE INFRACCIONES:"<<endl;
    for (int i=0; i<numInf; i++) {
        arch<<infracciones[i];
    }
    for (int i=0; i<numEmp; i++) {
        arch<<empresas[i];
    }
}

int MinisteriorDeTransporte::buscarEmp(char *placa) {
   for (int i=0; i<numEmp; i++) {
       int num_placas = empresas[i].get_num_placas();
       for (int j=0; j<num_placas; j++) {
           char*placa_emp = new char[10]{};
           empresas[i].getPlacaI(placa_emp,j);
           if (strcmp(placa_emp, placa) == 0) {
               return i;
           }
           delete[] placa_emp;
       }
   }
    return -1;
}

int MinisteriorDeTransporte::buscarInfraccion(int cod) {
    for (int i=0; i<numInf; i++) {
        if (infracciones[i].get_codigo()==cod) {
            return i;
        }
    }
    return -1;
}



































