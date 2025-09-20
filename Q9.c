#include <stdio.h>

int main()
{
    float comprimento, largura, altura;

    printf("Digite o comprimento da caixa retangular: ");
    scanf("%f", &comprimento);

    printf("Digite a largura da caixa retangular: ");
    scanf("%f", &largura);

    printf("Digite a altura da caixa retangular: ");
    scanf("%f", &altura);

    printf("O volume dessa caixa retangular é %.2f unidades de volume.\n", comprimento * largura * altura);

    return 0;
}