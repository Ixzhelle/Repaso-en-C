#include "notas.h"
#include <stdio.h>
#include <stdlib.h>

int notas[MAX_NOTAS];
int cantidad_notas = 0;

int agregarNota(int nueva_nota) {
    if (nueva_nota < 0 || nueva_nota > 100) {
        printf("Error: la nota debe estar entre 0 y 100.\n");
        return 0;
    }
    if (cantidad_notas >= MAX_NOTAS) {
        printf("No se pueden agregar más notas. Capacidad máxima (%d) alcanzada.\n", MAX_NOTAS);
        return 0;
    }
    notas[cantidad_notas++] = nueva_nota;
    return 1;
}

void imprimirNotas() {
    if (cantidad_notas == 0) {
        printf("No hay notas registradas.\n");
        return;
    }
    printf("Listado de notas (%d):\n", cantidad_notas);
    for (int i = 0; i < cantidad_notas; i++) {
        printf("%d. %d\n", i + 1, notas[i]);
    }
}

float calcularPromedio() {
    if (cantidad_notas == 0) {
        return 0.0f;
    }
    int suma = 0;
    for (int i = 0; i < cantidad_notas; i++) {
        suma += notas[i];
    }
    return (float)suma / cantidad_notas;
}

int obtenerNotaMaxima() {
    if (cantidad_notas == 0) {
        return -1; // Indica que no hay notas
    }
    int max = notas[0];
    for (int i = 1; i < cantidad_notas; i++) {
        if (notas[i] > max) {
            max = notas[i];
        }
    }
    return max;
}

int obtenerNotaMinima() {
    if (cantidad_notas == 0) {
        return -1; // Indica que no hay notas
    }
    int min = notas[0];
    for (int i = 1; i < cantidad_notas; i++) {
        if (notas[i] < min) {
            min = notas[i];
        }
    }
    return min;
}

int contarAprobados(int limite_aprobacion) {
    if (limite_aprobacion < 0) limite_aprobacion = 0;
    if (limite_aprobacion > 100) limite_aprobacion = 100;
    int contador = 0;
    for (int i = 0; i < cantidad_notas; i++) {
        if (notas[i] >= limite_aprobacion) {
            contador++;
        }
    }
    return contador;
}

int contarNotasMayoresQue(int valor) {
    int contador = 0;
    for (int i = 0; i < cantidad_notas; i++) {
        if (notas[i] > valor) {
            contador++;
        }
    }
    return contador;
}

int agregarNotaInteractiva(void) {
    char line[128];
    int nueva;
    printf("Ingrese la nota a agregar (0-100): ");
    if (!fgets(line, sizeof(line), stdin)) {
        printf("Error de entrada. No se agregó la nota.\n");
        return 0;
    }
    if (sscanf(line, "%d", &nueva) != 1) {
        printf("Entrada inválida. No se agregó la nota.\n");
        return 0;
    }
    if (nueva < 0 || nueva > 100) {
        printf("Nota fuera de rango. Debe estar entre 0 y 100.\n");
        return 0;
    }
    return agregarNota(nueva);
}

