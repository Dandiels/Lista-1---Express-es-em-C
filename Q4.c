#include <stdio.h>

int main()
{
    float valorDaConta;

    printf("Digite o valor da conta: ");
    scanf("%f", &valorDaConta);

    printf("O valor total a ser pago é R$%.2f.\n", valorDaConta * 1.10f);

    return 0;
}