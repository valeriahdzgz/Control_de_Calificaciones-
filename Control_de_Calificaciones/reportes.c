#include <stdio.h>
#include "reportes.h"

void mostrarMenu(void) {
    puts("\n=== REGISTRO DE CALIFICACIONES ===");
    puts("1. Capturar alumno");
    puts("2. Consultar reporte");
    puts("3. Corregir una calificacion");
    puts("0. Salir");
}

void mostrarReporte(const Alumno *alumno, float promedio) {
    int i;
    printf("\n--- Reporte ---\n");
    printf("Alumno: %s\n", alumno->nombre);
    for (i = 0; i < NUM_CALIFICACIONES; i++) {
        printf("Calificacion %d: %.2f\n", i + 1, alumno->calificaciones[i]);
    }
    printf("Promedio: %.2f\n", promedio);
}