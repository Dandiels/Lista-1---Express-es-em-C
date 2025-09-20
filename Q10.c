#include <stdio.h>

int main()
{
    float reais, cotacaoDoDolar;

    printf("Digite o valor em reais que deseja converter: ");
    scanf("%f", &reais);

    printf("Digite o valor da cotação do dólar: ");
    scanf("%f", &cotacaoDoDolar);

    printf("O valor em dólares é $%.2f.\n", reais / cotacaoDoDolar);

    return 0;
}