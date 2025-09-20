#include <stdio.h>

int main()
{
    int dias;

    printf("Digite o número de dias trabalhados pelo vendedor: ");
    scanf("%d", &dias);

    if (dias <= 10)
        printf("O salário líquido do vendedor será R$%.2f.\n", (dias * 50.25f) * 0.9f);
    else if (dias > 20)
        printf("O salário líquido do vendedor será R$%.2f.\n", (dias * 50.25f) * 1.17f);
    else
        printf("O salário líquido do vendedor será R$%.2f.\n", (dias * 50.25f) * 1.08f);

    return 0;
}