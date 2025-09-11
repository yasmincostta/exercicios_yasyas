#include <stdio.h>

int main() {
    int decimal, i = 1;
    long long binario = 0;

    printf("Digite um numero decimal: ");
    scanf("%d", &decimal);

    int decimal_original = decimal;

    if (decimal == 0) {
        printf("O numero decimal 0 em binario eh: 0\n");
        return 0;
    }

    while (decimal != 0) {
        int resto = decimal % 2;
        binario += resto * i;
        decimal /= 2;
        i *= 10;
    }

    printf("O numero decimal %d em binario eh: %lld\n", decimal_original, binario);
    return 0;
}
