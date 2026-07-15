#include "Bibliotecas/Funciones.h"
void cambia(void *&a, void *&b);
void OrdenaPro(void *infracciones,int izquierda, int derecha, bool (*compara)(void*,void*));
int main() {

    void *infracciones;
    leerInfracciones(infracciones);

    void **lista = (void **) infracciones;
    int cant_inf = 0;
    while (lista[cant_inf]) {
        cant_inf++;
    }
    //cout<<cant_inf;
    imprimir("ArchivosDeReporte/Reporte.txt", infracciones);

    OrdenaPro(infracciones, 0, cant_inf-1, voidcmpDescripcion);
    //        ARREGLO       IZ   DER        COMPARACION
    imprimir("ArchivosDeReporte/ReporteOrdenadoQsortImplementado.txt", infracciones);


    return 0;
}
// bool voidcmpDescripcionxd(void*a,void*b) {
//     void**a1 = (void**) a;
//     void**b1 = (void**) b;
//     return (strcmp((char*)a1[2],(char*)b1[2])>0);
// }
bool voidcmpDescripcion(void* a, void* b) {
    void** a1 = (void**) a;
    void** b1 = (void**) b;

    // Comparar Gravedad (índice 2)
    int res = strcmp((char*)a1[2], (char*)b1[2]);

    if (res != 0) {
        return res > 0; // Ordenar por Gravedad
    }

    // Si la gravedad es igual, comparar por Código (índice 0)
    return *(int*)a1[0] > *(int*)b1[0];
}
void cambia(void *&a, void *&b) {
    void*aux;
    aux = a;
    a = b;
    b = aux;
}
void OrdenaPro(void *infracciones, int izquierda, int derecha, bool (*compara)(void*, void*)) {
    void **arreglo = (void**) infracciones;

    // 1. Condición de parada
    if (izquierda >= derecha) return;

    // 2. Colocar pivote al inicio (ya lo haces bien)
    cambia(arreglo[izquierda], arreglo[(izquierda + derecha) / 2]);
    int limite = izquierda;

    // 3. Bucle de partición CORREGIDO (i <= derecha)
    for (int i = izquierda + 1; i <= derecha; i++) {
        // Si el elemento i es "menor" que el pivote, va a la izquierda
        if (compara(arreglo[izquierda], arreglo[i])) {
            cambia(arreglo[++limite], arreglo[i]);
        }
    }

    // 4. Colocar pivote en su lugar final
    cambia(arreglo[izquierda], arreglo[limite]);

    // 5. Llamadas recursivas
    OrdenaPro(arreglo, izquierda, limite - 1, compara);
    OrdenaPro(arreglo, limite + 1, derecha, compara);

    // NOTA: Saca el imprimir de aquí y ponlo solo en el main.
}
