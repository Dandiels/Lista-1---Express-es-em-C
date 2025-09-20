#include <stdio.h>
#include <math.h>

int main()
{
    float num1, num2, num3;

    printf("Digite o primeiro número: ");
    scanf("%f", &num1);

    printf("Digite o segundo número: ");
    scanf("%f", &num2);

    printf("Digite o terceiro número: ");
    scanf("%f", &num3);

    printf("Média aritmética: %.2f.\n", (num1 + num2 + num3) / 3);
    printf("Média geométrica: %.2f.\n", cbrt(num1 * num2 * num3));
    
    return 0;
}