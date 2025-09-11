#include <stdio.h>

int main() {
    int numero, numero_invertido = 0, resto, numero_original;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);
    numero_original = numero;

    while (numero != 0) {
        resto = numero % 10;
        numero_invertido = numero_invertido * 10 + resto;
        numero /= 10;
    }

    if (numero_original == numero_invertido) {
        printf("%d e um numero palindromo.\n", numero_original);
    } else {
        printf("%d nao e um numero palindromo.\n", numero_original);
    }
    return 0;
}

