#include <stdio.h>

int main(void) {
    int i, j, n;

    printf("Introduce el numro de filas: ");
    scanf("%d", &n);

    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    return 0;
}