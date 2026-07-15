//
// Created by sebas on 25/06/2026.
//

#ifndef LABORATORIO09_25_1_MINISTERIODETRANSPORTE_H
#define LABORATORIO09_25_1_MINISTERIODETRANSPORTE_H

#include "Empresa.hpp"
#include "Infraccion.h"
#include "../Bibliotecas/FuncionesAuxiliares.hpp"
class MinisterioDeTransporte {
public:
    MinisterioDeTransporte() = default;
    ~MinisterioDeTransporte() = default;
    void cargaDeInfracciones(const char*nombArch);
    void cargaDeEmpresas(const char*nombArch);
    void cargaVehiculos(const char*nombArch);
    void cargaInfraccionesCometidas(const char*nombArch);
    void reporteDeEmpresasConInfracciones(const char*nombArch);
    void agregarVehiculo(int,Vehiculo);
    void agregarMulta(Multa &m);
    void actualizar_monto_multa(Multa &m);
private:
    list<Infraccion>tablaInfracciones;
    list<Empresa>listaEmpresas;
};


#endif //LABORATORIO09_25_1_MINISTERIODETRANSPORTE_H
