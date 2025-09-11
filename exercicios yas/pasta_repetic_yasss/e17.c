#include <stdio.h>

int main() {
    int numero, soma_divisores = 0;
    printf("Digite um numero para verificar se eh perfeito: ");
    scanf("%d", &numero);

    if (numero <= 1) {
        printf("%d nao eh um numero perfeito.\n", numero);
    } else {
        for (int i = 1; i < numero; i++) {
            if (numero % i == 0) {
                soma_divisores += i;
            }
        }
        if (soma_divisores == numero) {
            printf("%d eh um numero perfeito.\n", numero);
        } else {
            printf("%d nao eh um numero perfeito.\n", numero);
        }
    }
    return 0;
}
