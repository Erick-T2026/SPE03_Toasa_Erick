#include <stdio.h>

#define MAX 10

int main(void) {
    int n;
    int pid[MAX], tl[MAX], r[MAX], ini[MAX], fin[MAX];
    int tr[MAX], te[MAX], tresp[MAX];

    printf("Ingrese el numero de procesos (1 a 10): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Cantidad invalida.\n");
        return 1;
    }

    // Ingresar los datos de los procesos
    for (int i = 0; i < n; i++) {
        printf("\n--- Proceso %d ---\n", i + 1);

        printf("Numero de proceso (ej. 1 para P1): ");
        if (scanf("%d", &pid[i]) != 1 || pid[i] < 0) {
            printf("Dato invalido.\n");
            return 1;
        }

        printf("Tiempo de llegada (TL): ");
        if (scanf("%d", &tl[i]) != 1 || tl[i] < 0) {
            printf("Dato invalido.\n");
            return 1;
        }

        printf("Rafaga de CPU (R) (1 a 10): ");
        if (scanf("%d", &r[i]) != 1 || r[i] < 1 || r[i] > 10) {
            printf("Dato invalido.\n");
            return 1;
        }
    }

    int tiempo = 0;
    int suma_tr = 0, suma_te = 0, suma_tresp = 0;

    // Aplicar el algoritmo FCFS
    for (int i = 0; i < n; i++) {
        if (tiempo < tl[i]) {
            tiempo = tl[i];
        }

        ini[i] = tiempo;
        fin[i] = ini[i] + r[i];
        tiempo = fin[i];

        tr[i] = fin[i] - tl[i];
        te[i] = tr[i] - r[i];
        tresp[i] = ini[i] - tl[i];

        suma_tr += tr[i];
        suma_te += te[i];
        suma_tresp += tresp[i];
    }

    // Mostrar el diagrama de Gantt
    printf("\nDiagrama de Gantt:\n");
    tiempo = 0;

    for (int i = 0; i < n; i++) {
        if (tiempo < ini[i]) {
            printf("OCIOSO[%d-%d] ", tiempo, ini[i]);
        }

        printf("P%d[%d-%d] ", pid[i], ini[i], fin[i]);
        tiempo = fin[i];
    }

    printf("\n");

    // Mostrar la tabla de resultados
    printf("\nProceso\tTL\tR\tTF\tTR\tTE\tTResp\n");

    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               pid[i], tl[i], r[i], fin[i], tr[i], te[i], tresp[i]);
    }

    // Mostrar los promedios
    printf("\nRetorno promedio:   %.2f\n", (double)suma_tr / n);
    printf("Espera promedio:    %.2f\n", (double)suma_te / n);
    printf("Respuesta promedio: %.2f\n", (double)suma_tresp / n);

    return 0;
}
