#include <stdio.h>

int main() {
    int n, numero, i;
    int pares = 0, impares = 0;

    printf("Cantidad de num: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Introduce un numero: ");
        scanf("%d", &numero);

        if (numero % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }

    printf("Numeros pares: %d\n", pares);
    printf("Numeros impares: %d", impares);

    return 0;
}