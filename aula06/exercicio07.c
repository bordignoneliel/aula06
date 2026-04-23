#include <stdio.h>

int main() {
    float investido, taxa, montante;
    int tempo, i;
    printf("Digite o valor inicial investido: ");
    scanf("%f", &investido);

    printf("Digite a taxa de juros (em %%): ");
    scanf("%f", &taxa);

    printf("Digite o tempo do investimento: ");
    scanf("%d", &tempo);
    montante = investido;
    float taxa_decimal = taxa / 100;
    for (i = 0; i < tempo; i++) {
        montante = montante + (montante * taxa_decimal);
    }
    printf("Apos %d periodos, o total sera: R$ %.2f\n", tempo, montante);

    return 0;
}