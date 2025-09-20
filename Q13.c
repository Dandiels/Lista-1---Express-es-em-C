#include <stdio.h>

int main()
{
    float celsius, fahrenheit;

    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &celsius);

    printf("%.2f °C equivalem a %.2f °F.\n", celsius, (9.0f * celsius + 160.0f) / 5.0f);

    return 0;
}