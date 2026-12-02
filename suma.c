#include <stdio.h>
/*sumar los numeros */
int main(void) {
    int n, i, suma = 0;

    printf("Introduce un numero: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        suma = suma + i;
    }

    printf("La suma es: %d", suma);

    return 0;
}
