#include <stdio.h>
/*Contar cuántos números impares hay entre A y B*/
int main(void) {
    int A, B, i, contador = 0;

    printf("Introduce A: ");
    scanf("%d", &A);

    printf("Introduce B: ");
    scanf("%d", &B);

    for (i = A; i <= B; i++) {
        if (i % 2 != 0) {
            contador++;
        }
    }

    printf("Cantidad de impares: %d", contador);

    return 0;
}