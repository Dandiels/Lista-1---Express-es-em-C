#include <stdio.h>

int main()
{
    int num1, num2;

    printf("Digite um número inteiro: ");
    scanf("%d", &num1);

    printf("Digite outro número inteiro: ");
    scanf("%d", &num2);

    printf("%d %sé múltiplo de %d.\n", num1, (num1 % num2) ? "não " : "", num2);
    
    return 0;
}