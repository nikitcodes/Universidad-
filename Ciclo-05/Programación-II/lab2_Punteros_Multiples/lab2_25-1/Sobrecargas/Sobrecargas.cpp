//
// Created by sebas on 15/04/2026.
//

#include "Sobrecargas.h"

void operator +=(struct Conductores &conductores,const char*nombreArch) {
    leerConductores(nombreArch,conductores);
}
void operator+=(struct Infracciones &infracciones,const char*nombreArch) {
    leerInfracciones(nombreArch,infracciones);
}