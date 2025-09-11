#include <stdio.h>

int main() {
    int n, termo1, termo2, proximo_termo;
    printf("Digite o número de termos da série de Fetuccine: ");
    scanf("%d", &n);
    printf("Digite o primeiro termo: ");
    scanf("%d", &termo1);
    printf("Digite o segundo termo: ");
    scanf("%d", &termo2);

    if (n >= 1) {
        printf("Série de Fetuccine: %d", termo1);
    }
    if (n >= 2) {
        printf(" %d", termo2);
    }

    for (int i = 3; i <= n; i++) {
        if (i % 2 == 0) { // Posição par (subtração)
            proximo_termo = termo1 - termo2;
        } else { // Posição ímpar (soma)
            proximo_termo = termo1 + termo2;
        }
        printf(" %d", proximo_termo);
        termo1 = termo2;
        termo2 = proximo_termo;
    }
    printf("\n");
    return 0;
}N
