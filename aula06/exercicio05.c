#include <stdio.h>

float diametro(float raio) {
    return 2 * raio;
}
float circunferencia(float raio) {
    float PI = 3.14159;
    return 2 * PI * raio;
}
float area(float raio) {
    float PI = 3.14159;
    return PI * raio * raio;
}

int main() {
    float r;

    printf("Digite o valor do raio: ");
    scanf("%f", &r);

    printf("\nRESULTADOS:\n");
    printf("Raio: %.2f\n", r);
    printf("Diametro: %.2f\n", diametro(r));
    printf("Circunferencia: %.5f\n", circunferencia(r));
    printf("Area: %.5f\n", area(r));

    return 0;
}