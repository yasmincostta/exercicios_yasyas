#include <stdio.h>

int main() {
    int decimal, resto, i = 0;
    char hexadecimal[100];

    printf("Digite um numero decimal: ");
    scanf("%d", &decimal);

    while (decimal != 0) {
        resto = decimal % 16;
        if (resto < 10) {
            hexadecimal[i] = resto + 48;
        } else {
            hexadecimal[i] = resto + 55;
        }
        decimal /= 16;
        i++;
    }

    printf("O equivalente hexadecimal eh: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hexadecimal[j]);
    }
    printf("\n");
    return 0;
}
