#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include "alumno.h"

void inicializarAlumno(Alumno *alumno, const char *nombre) {
    if (alumno == NULL) {
        return;
    }
    memset(alumno, 0, sizeof(*alumno));
    if (nombre != NULL) {
        strncpy(alumno->nombre, nombre, TAM_NOMBRE - 1);
        alumno->nombre[TAM_NOMBRE - 1] = '\0';
    }
}

void mostrarResumenAlumno(const Alumno *alumno) {
    int i;
    if (alumno == NULL) {
        return;
    }
    printf("Alumno: %s | Notas: ", alumno->nombre);
    for (i = 0; i < NUM_CALIFICACIONES; i++) {
        printf("%.2f", alumno->calificaciones[i]);
        if (i < NUM_CALIFICACIONES - 1) {
            printf(", ");
        }
    }
    putchar('\n');
}