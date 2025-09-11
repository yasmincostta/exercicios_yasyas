#include <stdio.h>

int main() {
    int numero, numero_invertido = 0, resto;
    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    int numero_original = numero;

    if (numero == 0) {
        printf("O numero %d na ordem inversa eh 0\n", numero_original);
        return 0;
    }

    while (numero != 0) {
        resto = numero % 10;
        numero_invertido = numero_invertido * 10 + resto;
        numero /= 10;
    }

    printf("O numero %d na ordem inversa eh %d\n", numero_original, numero_invertido);
    return 0;
}
