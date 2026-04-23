#include <stdio.h>


float diametro(float raio) {
    return 2 * raio;
}
int main() {
    float r;

    printf("Digite o valor do raio: ");
    scanf("%f", &r);
    printf("O diametro e: %.2f\n", diametro(r));
    

    return 0;
}