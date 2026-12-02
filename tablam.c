#include <stdio.h>

int main() {
    int numero, i, resu;

    printf("Introduce un numero: ");
    scanf("%d", &numero);

    for (i = 1; i <= 10; i++) {
        resu= numero * i;
        printf("%d x %d = %d\n", numero, i, resu);
    }

    return 0;
}