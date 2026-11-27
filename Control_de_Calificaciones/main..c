#include <stdio.h>
#include "alumno.h"
#include "captura.h"
#include "calculos.h"
#include "reportes.h"

int main(void) {
    Alumno alumno = {0};
    int hayDatos = 0;
    int opcion;

    do {
        mostrarMenu();
        opcion = leerOpcion();

        switch (opcion) {
            case 1:
                capturarAlumno(&alumno);
                hayDatos = 1;
                puts("Alumno registrado correctamente.");
                break;

            case 2:
                if (!hayDatos) {
                    puts("Primero captura un alumno (opcion 1).");
                } else {
                    float promedio = calcularPromedio(
                        alumno.calificaciones[0],
                        alumno.calificaciones[1],
                        alumno.calificaciones[2]
                    );
                    mostrarReporte(&alumno, promedio);
                }
                break;

            case 3:
                if (!hayDatos) {
                    puts("Primero captura un alumno (opcion 1).");
                } else {
                    int numero = leerNumeroCalificacion();
                    float nueva = leerNota("Nueva calificacion (0-10): ");
                    cambiarCalificacion(
                        &alumno.calificaciones[numero - 1], nueva
                    );
                    puts("Calificacion actualizada.");
                }
                break;

            case 0:
                puts("Hasta luego.");
                break;
        }
    } while (opcion != 0);

    return 0;
}