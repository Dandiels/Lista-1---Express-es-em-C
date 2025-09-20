#include <stdio.h>

int main()
{
    unsigned int horas, minutos, segundos;

    printf("Digite a quantidade de horas: ");
    scanf("%u", &horas);

    printf("Digite a quantidade de minutos: ");
    scanf("%u", &minutos);

    printf("Digite a quantidade de segundos: ");
    scanf("%u", &segundos);

    printf("O total de segundos é %u segundos.\n", horas * 3600 + minutos * 60 + segundos);

    return 0;
}