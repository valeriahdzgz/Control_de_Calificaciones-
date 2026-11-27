#ifndef CAPTURA_H
#define CAPTURA_H

#include "alumno.h"

int leerOpcion(void);
int leerNumeroCalificacion(void);
float leerNota(const char *mensaje);
void capturarAlumno(Alumno *alumno);

#endif