#include <stdio.h>

int main() {
    int a, b;

    printf("Digite o primeiro numero (A): ");
    scanf("%d", &a);
    printf("Digite o segundo numero (B): ");
    scanf("%d", &b);

    printf("Numeros impares no intervalo [%d, %d]:\n", a, b);

    // Ajusta o ponto de partida para o primeiro ímpar no intervalo
    if (a % 2 == 0) {
        a++;
    }

    for (int i = a; i <= b; i += 2) {
        printf("%d\n", i);
    }
    return 0;
}
