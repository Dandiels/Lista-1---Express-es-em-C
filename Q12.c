#include <stdio.h>

int main()
{
    float A, B, temp;

    printf("Digite o valor da variável A: ");
    scanf("%f", &A);

    printf("Digite o valor da variável B: ");
    scanf("%f", &B);

    temp = A;
    A = B;
    B = temp;

    printf("Após a troca, o valor da variável A é %.2f.\n", A);
    printf("Após a troca, o valor da variável B é %.2f.\n", B);

    return 0;
}