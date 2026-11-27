#include "calculos.h"

/* Paso por valor: recibe copias y devuelve un resultado. */
float calcularPromedio(float c1, float c2, float c3) {
    return (c1 + c2 + c3) / 3.0f;
}

/* Apuntador: modifica la variable original cuya direccion recibio. */
void cambiarCalificacion(float *calificacion, float nuevoValor) {
    *calificacion = nuevoValor;
}