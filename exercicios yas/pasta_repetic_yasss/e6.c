#include <stdio.h>

int main() {
    int n, reversed_n = 0, remainder;
    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    int original_n = n;

    while (n != 0) {
        remainder = n % 10;
        reversed_n = reversed_n * 10 + remainder;
        n /= 10;
    }

    printf("O número %d na ordem inversa é %d.\n", original_n, reversed_n);
    return 0;
}
