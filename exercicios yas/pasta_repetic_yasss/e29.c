#include <stdio.h>

int main() {
    int n, inicio_impar = 1;

    printf("Digite um numero inteiro positivo N: ");
    scanf("%d", &n);

    // Encontrar o primeiro ímpar da série
    for (int i = 1; i < n; i++) {
        inicio_impar += i * 2;
    }

    printf("%d^3 = ", n);
    for (int i = 0; i < n; i++) {
        printf("%d", inicio_impar + i * 2);
        if (i < n - 1) {
            printf(" + ");
        }
    }
    printf("\n");
    return 0;
}

