/*Mostrar los números primos entre A y B*/
#include <stdio.h>

int main(void) {
    int A, B, i, j, divisores;

    printf("Introduce A: ");
    scanf("%d", &A);

    printf("Introduce B: ");
    scanf("%d", &B);

    for (i = A; i <= B; i++) {
        divisores = 0;

        for (j = 1; j <= i; j++) {
            if (i % j == 0) {
                divisores++;
            }
        }

        if (i > 1 && divisores == 2) {
            printf("%d\n", i);
        }
    }

    return 0;
}