#include "Restaurante.hpp"

int main() {
    Restaurante restaurante;
    restaurante<"Clientes.csv";
    restaurante<="PlatosOfrecidos.csv";
    restaurante<<="Pedidos.csv";
    restaurante>>"ReporteDeVentasDelDia.txt";
    return 0;
}