#include <stdio.h>

int main()
{
    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("O número informado é %s.\n", (numero % 2) ? "ímpar" : "par");
    
    return 0;
}