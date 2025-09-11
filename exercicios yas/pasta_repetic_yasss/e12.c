#include <stdio.h>

int main() {
    int n, termo1 = 1, termo2 = 1, proximo_termo;
    printf("Digite o número de termos da série de Fibonacci: ");
    scanf("%d", &n);

    if (n >= 1) {
        printf("Série de Fibonacci: %d", termo1);
    }
    if (n >= 2) {
        printf(" %d", termo2);
    }

    for (int i = 3; i <= n; i++) {
        proximo_termo = termo1 + termo2;
        printf(" %d", proximo_termo);
        termo1 = termo2;
        termo2 = proximo_termo;
    }
    printf("\n");
    return 0;
}
