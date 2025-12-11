#include <stdio.h>
#include <stdlib.h>
#include "notas.h"

int main() {
    int opcion = 0;
    const int LIMITE_APROBACION = 60;

    while (1) {
        char line[128];
        printf("\n==== Gestor de Notas ===\n");
        printf("1. Agregar una nota\n");
        printf("2. Mostrar todas las notas\n");
        printf("3. Mostrar estadísticas\n");
        printf("4. Contar notas mayores que un valor\n");
        printf("5. Salir\n");
        printf("Seleccione una opción: ");

        if (!fgets(line, sizeof(line), stdin)) {
            printf("Error de entrada. Saliendo.\n");
            break;
        }
        if (sscanf(line, "%d", &opcion) != 1) {
            printf("Entrada inválida. Intente de nuevo.\n");
            continue;
        }

        if (opcion == 1) {
            char line[128];
            char choice = 'n';
            do {
                if (agregarNotaInteractiva()) printf("Nota agregada correctamente.\n");
                else printf("No se agregó la nota.\n");

                printf("¿Desea agregar otra nota? (s/n): ");
                if (!fgets(line, sizeof(line), stdin)) break;
                if (sscanf(line, " %c", &choice) != 1) break;
            } while (choice == 's' || choice == 'S');
        } else if (opcion == 2) {
            imprimirNotas();
        } else if (opcion == 3) {
            if (cantidad_notas == 0) {
                printf("No hay notas para calcular estadísticas.\n");
            } else {
                float prom = calcularPromedio();
                int max = obtenerNotaMaxima();
                int min = obtenerNotaMinima();
                int aprobados = contarAprobados(LIMITE_APROBACION);
                printf("\nEstadísticas:\n");
                printf("  Promedio: %.2f\n", prom);
                printf("  Nota mayor: %d\n", max);
                printf("  Nota menor: %d\n", min);
                printf("  Aprobados (>= %d): %d\n", LIMITE_APROBACION, aprobados);
            }
        } else if (opcion == 4) {
            int valor;
            printf("Contar notas mayores que: ");
            if (!fgets(line, sizeof(line), stdin)) {
                printf("Entrada inválida.\n");
                continue;
            }
            if (sscanf(line, "%d", &valor) != 1) {
                printf("Entrada inválida.\n");
                continue;
            }
            int contador = contarNotasMayoresQue(valor);
            printf("Cantidad de notas mayores que %d: %d\n", valor, contador);
        } else if (opcion == 5) {
            printf("Saliendo...\n");
            break;
        } else {
            printf("Opción inválida. Intente nuevamente.\n");
        }
    }

    return 0;
}