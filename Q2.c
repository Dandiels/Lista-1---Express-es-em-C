#include <stdio.h>

int main()
{
    float numero;

    printf("Digite um número real: ");
    scanf("%f", &numero);

    printf("Número com somente uma casa decimal: %.1f.\n", numero);

    return 0;
}