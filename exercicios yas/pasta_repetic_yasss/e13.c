#include <stdio.h>

int main() {
    int n, termo1 = 1, termo2 = 1, termo3 = 1, proximo_termo;
    printf("Digite o número de termos da série de Bergamacci: ");
    scanf("%d", &n);

    if (n >= 1) {
        printf("Série de Bergamacci: %d", termo1);
    }
    if (n >= 2) {
        printf(" %d", termo2);
    }
    if (n >= 3) {
        printf(" %d", termo3);
    }

    for (int i = 4; i <= n; i++) {
        proximo_termo = termo1 + termo2 + termo3;
        printf(" %d", proximo_termo);
        termo1 = termo2;
        termo2 = termo3;
        termo3 = proximo_termo;
    }
    printf("\n");
    return 0;
}nN
