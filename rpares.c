/*Mostrar pares entre A y B*/
#include <stdio.h>

int main(void) {
    int A, B, i;

    printf("Introduce A: ");
    scanf("%d", &A);

    printf("Introduce B: ");
    scanf("%d", &B);

    for (i = A; i <= B; i++) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}