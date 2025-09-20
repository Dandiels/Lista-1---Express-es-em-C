#include <stdio.h>

int main()
{
    int tempo;

    printf("Digite o tempo em segundos: ");
    scanf("%d", &tempo);

    printf("Tempo em horas: %d horas.\n", tempo / 3600);
    printf("Tempo em minutos: %d minutos.\n", (tempo % 3600) / 60);
    printf("Tempo em segundos: %d segundos.\n", (tempo % 3600) % 60);
    
    return 0;
}