#include <stdio.h>

int main(void) {
    int numero, i, suma = 0;

    printf("Introduce un numero: ");
    scanf("%d", &numero);

    for (i = 1; i < numero; i++) {
        if (numero % i == 0) {
            suma = suma + i;
        }
    }

    if (numero > 1 && suma == numero) {
        printf("Es un numero perfecto");
    } else {
        printf("No es un numero perfecto");
    }

    return 0;
}