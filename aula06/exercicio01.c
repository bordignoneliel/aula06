#include <stdio.h>

void conta(int n) {
    int i;
    for (i = 1; i <= n; i++) {
        printf("%d ", i);
    }
    printf("\n"); 
}

int main() {
    int numeroFim;

    printf("Digite ate onde quer contar: ");
    scanf("%d", &numeroFim);

    conta(numeroFim);

    return 0;
}