#include <stdio.h>

int main() {
    int num1, num2, produto = 0;

    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    while (num1 >= 1) {
        if (num1 % 2 != 0) {
            produto += num2;
        }
        num1 /= 2;
        num2 *= 2;
    }

    printf("O produto eh: %d\n", produto);
    return 0;
}
