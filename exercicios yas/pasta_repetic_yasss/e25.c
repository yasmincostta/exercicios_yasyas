#include <stdio.h>
#include <math.h>

int main() {
    char hexadecimal[100];
    int decimal = 0, valor, i, j;

    printf("Digite um numero hexadecimal: ");
    scanf("%s", hexadecimal);

    for (i = 0; hexadecimal[i] != '\0'; ++i);

    for (j = 0; j < i; j++) {
        if (hexadecimal[j] >= '0' && hexadecimal[j] <= '9') {
            valor = hexadecimal[j] - 48;
        } else if (hexadecimal[j] >= 'A' && hexadecimal[j] <= 'F') {
            valor = hexadecimal[j] - 55;
        } else if (hexadecimal[j] >= 'a' && hexadecimal[j] <= 'f') {
            valor = hexadecimal[j] - 87;
        } else {
            printf("Erro: Caractere invalido.\n");
            return 1;
        }
        decimal += valor * (int)pow(16, (i - 1 - j));
    }

    printf("O equivalente decimal eh: %d\n", decimal);
    return 0;
}
