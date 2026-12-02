#include <stdio.h>

int main(void) {
    int numero, conta = 0;

    printf("Introduce un numero positivo: ");
    scanf("%d", &numero);

    while (numero != 0) {
        if (numero > 0) {
            conta++;
        }

        printf("Introduce otro numero: ");
        scanf("%d", &numero);
    }

    printf("Cantidad de numeros positivos: %d", conta);

    return 0;
}