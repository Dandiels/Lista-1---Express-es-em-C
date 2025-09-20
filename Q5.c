#include <stdio.h>

int main()
{
    unsigned char sexo;
    float altura;

    printf("Digite a altura da pessoa (em metros): ");
    scanf("%f", &altura);

    printf("Digite o sexo da pessoa (1 - Masculino ou 2 - Feminino): ");
    scanf("%hhu", &sexo);

    switch (sexo)
    {
        case 1:
            printf("O peso ideal para essa pessoa é %.2fkg.\n", 72.7f * altura - 58.0f);
            break;
        case 2:
            printf("O peso ideal para essa pessoa é %.2fkg.\n", 62.1f * altura - 44.7f);
            break;
        default:
            puts("Você deve digitar 1 ou 2 para definir o sexo da pessoa.");
            return 1;
    }

    return 0;
}