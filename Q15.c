#include <stdio.h>

int main()
{
    int horasTrabalhadas;
    float valorHora, percentualDesconto;

    printf("Digite o valor da hora aula: ");
    scanf("%f", &valorHora);
    
    printf("Digite o número de horas trabalhadas no mês: ");
    scanf("%d", &horasTrabalhadas);

    printf("Digite o percentual de desconto do INSS (sem o %%): ");
    scanf("%f", &percentualDesconto);

    printf("O salário bruto do professor será R$%.2f.\n", horasTrabalhadas * valorHora);
    printf("O salário líquido do professor será R$%.2f.\n", (horasTrabalhadas * valorHora) * (1 - (percentualDesconto / 100)));

    return 0;
}