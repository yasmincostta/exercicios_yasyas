#include <stdio.h>

int main() {
    int decimal, i = 1;
    double octal = 0;

    printf("Digite um numero decimal: ");
    scanf("%d", &decimal);

    while (decimal != 0) {
        octal += (decimal % 8) * i;
        decimal /= 8;
        i *= 10;
    }

    printf("O equivalente octal eh: %lld\n", octal);
    return 0;
}
