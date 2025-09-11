#include <stdio.h>
#include <math.h>

int main() {
    long long binario;
    int decimal = 0, i = 0, resto;

    printf("Digite um numero binario (somente 0s e 1s): ");
    scanf("%lld", &binario);

    while (binario != 0) {
        resto = binario % 10;
        if (resto != 0 && resto != 1) {
            printf("Erro: O numero digitado nao e binario.\n");
            return 1;
        }
        binario /= 10;
        decimal += resto * (int)pow(2, i);
        i++;
    }

    printf("O equivalente decimal eh: %d\n", decimal);
    return 0;
}
