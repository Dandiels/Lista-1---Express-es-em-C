#include <stdio.h>

#define PI 3.14159f

int main()
{
    float raio;

    printf("Digite o valor do raio do círculo: ");
    scanf("%f", &raio);

    printf("Diâmetro do círculo: %f.\n", 2 * raio);
    printf("Circunferência do círculo: %f.\n", 2 * PI * raio);
    printf("Área do círculo: %f.\n", PI * (raio * raio));
    
    return 0;
}