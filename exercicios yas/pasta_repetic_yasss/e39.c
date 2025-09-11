#include <stdio.h>

int main() {
    float valor, maior_valor, menor_valor;

    printf("Digite 50 valores:\n");
    scanf("%f", &valor);
    maior_valor = valor;
    menor_valor = valor;

    for (int i = 1; i < 50; i++) {
        scanf("%f", &valor);
        if (valor > maior_valor) {
            maior_valor = valor;
        }
        if (valor < menor_valor) {
            menor_valor = valor;
        }
    }

    printf("O maior valor eh: %.2f\n", maior_valor);
    printf("O menor valor eh: %.2f\n", menor_valor);
    return 0;
}
