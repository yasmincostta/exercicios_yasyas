#include <stdio.h>

int main() {
    int numero, soma = 0;

    printf("Digite numeros inteiros (digite 0 para terminar):\n");

    do {
        scanf("%d", &numero);
        soma += numero;
    } while (numero != 0);

    printf("A soma total eh: %d\n", soma);
    return 0;
}
