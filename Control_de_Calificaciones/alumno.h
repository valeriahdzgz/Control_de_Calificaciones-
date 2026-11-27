#ifndef ALUMNO_H
#define ALUMNO_H
#define NUM_CALIFICACIONES 3
#define TAM_NOMBRE 60
typedef struct {
char nombre[TAM_NOMBRE];
float calificaciones [NUM_CALIFICACIONES];
} Alumno;
#endif

