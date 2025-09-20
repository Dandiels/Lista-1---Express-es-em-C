#include <stdio.h>

int main()
{
    int valor;

    printf("Digite um valor inteiro: ");
    scanf("%d", &valor);

    printf("Esse valor ao quadrado é igual a %d.\n", valor * valor);

    return 0;
}