#include <iostream>
#include "Clases/Tesoreria.h"
int main() {
    Tesoreria tesoreria;
    tesoreria.cargarescalas();
    tesoreria.cargaralumnos();
    tesoreria.imprimeboleta();
    return 0;
}
