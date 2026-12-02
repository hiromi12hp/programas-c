#include <stdio.h>
/*Identificar si un número es primo*/

int main(void) {
    int num, i, divisores = 0;

    printf("Introduce un numero: ");
    scanf("%d", &num);

    for (i = 1; i <= num; i++) {
        if (num % i == 0) {
            divisores++;
        }
    }

    if (num > 1 && divisores == 2) {
        printf("Es primo");
    } else {
        printf("No es primo");
    }

    return 0;
}