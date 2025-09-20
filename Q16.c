#include <stdio.h>

int main()
{
    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("O valor absoluto (módulo) de %d é %d.\n", numero, (numero < 0) ? -numero : numero);

    return 0;
}