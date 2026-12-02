#include <stdio.h>

int main(void) {
    int num, i;
    long long factorial = 1;

    printf("Introduce un numero: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("No hay factorial ");
    } else {
        for (i = 1; i <= num; i++) {
            factorial = factorial * i;
        }

        printf("El factorial es: %lld", factorial);
    }

    return 0;
}