#include <stdio.h>

int main()
{
    float num1, num2;

    printf("Digite o 1º número: ");
    scanf("%f", &num1);

    printf("Digite o 2º número: ");
    scanf("%f", &num2);

    printf("Soma: %.2f.\n", num1 + num2);
    printf("Subtração: %.2f.\n", num1 - num2);
    printf("Multiplicação: %.2f.\n", num1 * num2);

    if (num2)
    {
        printf("Divisão: %.2f.\n", num1 / num2);
        printf("Resto: %d.\n", ((int)num1) % ((int)num2));
    }
    else
        printf("Divisão e Resto: Não é possível dividir por zero.\n");

    return 0;
}