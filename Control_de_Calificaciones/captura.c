#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "captura.h"

/* Esta funcion es privada: solo se utiliza en captura.c. */
static int leerEnteroEntre(const char *mensaje, int minimo, int maximo) {
    char linea[100];
    char extra;
    int valor;

    while (1) {
        printf("%s", mensaje);
        if (fgets(linea, sizeof(linea), stdin) == NULL) {
            exit(EXIT_FAILURE);
        }
        if (sscanf(linea, " %d %c", &valor, &extra) == 1 &&
            valor >= minimo && valor <= maximo) {
            return valor;
        }
        puts("Entrada no valida; intenta de nuevo.");
    }
}

int leerOpcion(void) {
    return leerEnteroEntre("Elige una opcion (0-3): ", 0, 3);
}

int leerNumeroCalificacion(void) {
    return leerEnteroEntre("Que calificacion cambiar (1-3): ",
                           1, NUM_CALIFICACIONES);
}

float leerNota(const char *mensaje) {
    char linea[100];
    char extra;
    float nota;

    while (1) {
        printf("%s", mensaje);
        if (fgets(linea, sizeof(linea), stdin) == NULL) {
            exit(EXIT_FAILURE);
        }
        if (sscanf(linea, " %f %c", &nota, &extra) == 1 &&
            nota >= 0.0f && nota <= 10.0f) {
            return nota;
        }
        puts("Escribe una calificacion entre 0 y 10 (con punto decimal).");
    }
}

void capturarAlumno(Alumno *alumno) {
    char mensaje[64];
    int i;

    do {
        printf("Nombre del alumno: ");
        if (fgets(alumno->nombre, TAM_NOMBRE, stdin) == NULL) {
            exit(EXIT_FAILURE);
        }
        alumno->nombre[strcspn(alumno->nombre, "\n")] = '\0';
        if (alumno->nombre[0] == '\0') {
            puts("El nombre no puede quedar vacio.");
        }
    } while (alumno->nombre[0] == '\0');

    for (i = 0; i < NUM_CALIFICACIONES; i++) {
        snprintf(mensaje, sizeof(mensaje),
                 "Calificacion %d (0-10): ", i + 1);
        alumno->calificaciones[i] = leerNota(mensaje);
    }
}