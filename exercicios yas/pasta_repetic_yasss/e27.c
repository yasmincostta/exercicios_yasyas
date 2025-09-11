#include <stdio.h>

int main() {
    int num1, num2;
    int soma_divisores1, soma_divisores2;

    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    // Calcula a soma dos divisores próprios do primeiro número
    soma_divisores1 = 1;
    for (int i = 2; i * i <= num1; i++) {
        if (num1 % i == 0) {
            soma_divisores1 += i;
            if (i * i != num1) {
                soma_divisores1 += num1 / i;
            }
        }
    }

    // Calcula a soma dos divisores próprios do segundo número
    soma_divisores2 = 1;
    for (int i = 2; i * i <= num2; i++) {
        if (num2 % i == 0) {
            soma_divisores2 += i;
            if (i * i != num2) {
                soma_divisores2 += num2 / i;
            }
        }
    }

    // Verifica se os números são amigos
    if (soma_divisores1 == num2 && soma_divisores2 == num1) {
        printf("%d e %d sao numeros amigos.\n", num1, num2);
    } else {
        printf("%d e %d nao sao numeros amigos.\n", num1, num2);
    }

    return 0;
}
