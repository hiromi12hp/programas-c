#include <stdio.h>

int main(void) {
    int n, i;

    printf("Cantidad de numeros ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("%d ", 2 * i);
    }

    return 0;
}