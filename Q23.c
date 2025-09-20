#include <stdio.h>

int main()
{
    int numero, expoente;

    printf("Digite um número (x): ");
    scanf("%d", &numero);

    printf("Digite o valor do expoente (n) para o número 2: ");
    scanf("%d", &expoente);

    printf("O número %d multiplicado por 2 elevado a %d é %d.\n", numero, expoente, numero << expoente);
    
    return 0;
}