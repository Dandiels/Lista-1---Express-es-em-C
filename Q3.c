#include <stdio.h>

int main()
{
    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("Triplo de %d: %d.\n", numero, numero * 3);
    printf("Quadrado de %d: %d.\n", numero, numero * numero);
    printf("Metade de %d: %.1f.\n", numero, numero / 2.0f);

    return 0;
}