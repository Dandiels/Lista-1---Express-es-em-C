#include <stdio.h>

int main()
{
    int valor;

    printf("Digite um valor numérico inteiro: ");
    scanf("%d", &valor);

    printf("O antecessor desse número é %d.\n", valor - 1);
    printf("O sucessor desse número é %d.\n", valor + 1);

    return 0;
}