/*Contar del número A al número B*/
#include <stdio.h>

int main(void) {
    int A, B, i;

    printf("Introduce el primer numero: ");
    scanf("%d", &A);

    printf("Introduce el segundo numero: ");
    scanf("%d", &B);

    i = A;

    while (i <= B) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}