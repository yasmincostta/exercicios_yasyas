#include <stdio.h>
#include <math.h>

int main() {
    int octal, decimal = 0, i = 0, resto;

    printf("Digite um numero octal: ");
    scanf("%d", &octal);

    while (octal != 0) {
        resto = octal % 10;
        octal /= 10;
        decimal += resto * (int)pow(8, i);
        i++;
    }

    printf("O equivalente decimal eh: %d\n", decimal);
    return 0;
}

