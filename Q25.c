#include <stdio.h>
#include <math.h>

int main()
{
    float x1, x2, y1, y2, distancia;

    printf("Digite a coordenada x do primeiro ponto: ");
    scanf("%f", &x1);
    
    printf("Digite a coordenada y do primeiro ponto: ");
    scanf("%f", &y1);

    printf("Digite a coordenada x do segundo ponto: ");
    scanf("%f", &x2);

    printf("Digite a coordenada y do segundo ponto: ");
    scanf("%f", &y2);

    distancia = sqrt(((x2 - x1) * (x2 - x1)) + ((y2 - y1) * (y2 - y1)));

    printf("A distância entre os pontos (%.2f, %.2f) e (%.2f, %.2f) é %.2f.\n", x1, y1, x2, y2, distancia);
    
    return 0;
}