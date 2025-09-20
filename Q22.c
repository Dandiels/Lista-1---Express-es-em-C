#include <stdio.h>

int main()
{
    char centena, dezena, unidade;
    short int numero, numeroInvertido;

    printf("Digite um número de três dígitos: ");
    scanf("%hd", &numero);

    centena = numero / 100;
    dezena = (numero - (centena * 100)) / 10;
    unidade = (numero - (centena * 100) - (dezena * 10));

    numeroInvertido = (unidade * 100) + (dezena * 10) + centena;

    printf("Número invertido: %d.\n", numeroInvertido);

    return 0;
}