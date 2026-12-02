#include <stdio.h>
/*Mostrar la tabla de multiplicar de todos los números hasta N*/
int main(void) {
    int n, i, j;

    printf("Introduce hasta que numero deseas las tablas: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nTabla del %d\n", i);

        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
    }

    return 0;
}