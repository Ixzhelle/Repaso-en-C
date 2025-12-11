#ifndef NOTAS_H
#define NOTAS_H

#define MAX_NOTAS 50

extern int notas[MAX_NOTAS];
extern int cantidad_notas;

int agregarNota(int nueva_nota);
/* Versión interactiva: pide la nota por pantalla usando printf/scanf y la agrega */
int agregarNotaInteractiva(void);
void imprimirNotas(void);
float calcularPromedio(void);
int obtenerNotaMaxima(void);
int obtenerNotaMinima(void);
int contarAprobados(int limite_aprobacion);
int contarNotasMayoresQue(int valor);

#endif /* NOTAS_H */
