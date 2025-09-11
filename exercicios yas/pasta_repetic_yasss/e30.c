#include <stdio.h>

int main() {
    int numero, produto;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    int eh_triangular = 0;
    for (int i = 1; i * (i + 1) * (i + 2) <= numero; i++) {
        produto = i * (i + 1) * (i + 2);
        if (produto == numero) {
            eh_triangular = 1;
            break;
        }
    }

    if (eh_triangular) {
        printf("%d
        e um numero triangular.\n", numero);
    } else {
        printf("%d nao e um numero triangular.\n", numero);
    }
    return 0;
}
