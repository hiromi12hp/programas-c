
#include <stdio.h>

int main(void)
{
    int n, cd = 0, sd = 0;
    int cp = 0, ci = 0, p = 1;
    int may = 0, dig = 0, inv = 0;

    while (n >= 0)
    {
        scanf("%d", &n);

        if (n < 0)
            break;

        if (n > 0 && n <= 9)
        {
            cd++;
            sd += n;

            if (n % 2 == 0)
                cp++;
            else
                ci++;

            dig = dig + p * n;
            p *= 10;

            inv = inv * 10 + n;

            if (may < n)
                may = n;
        }
    }

    printf("Cantidad de cifras: %d\n", cd);
    printf("Suma: %d\n", sd);
    printf("Pares: %d\n", cp);
    printf("Impares: %d\n", ci);
    printf("Mayor: %d\n", may);
    printf("Numero: %d\n", dig);
    printf("Invertido: %d\n", inv);

    if (dig == inv)
        printf("Es ganador");
    else
        printf("No es ganador");

    return 0;
}
