#include <stdio.h>

int main(void) {
    int n, numero, mayor, menor, i;

    printf("Cuantos numeros ingresaras: ");
    scanf("%d", &n);

    if (n > 0) {
        for (i = 1; i <= n; i++) {
            printf("Introduce un numero: ");
            scanf("%d", &numero);

            if (i == 1) {
                mayor = numero;
                menor = numero;
            }

            if (numero > mayor) {
                mayor = numero;
            }

            if (numero < menor) {
                menor = numero;
            }
        }

        printf("Mayor: %d\n", mayor);
        printf("Menor: %d", menor);
    }

    return 0;
}