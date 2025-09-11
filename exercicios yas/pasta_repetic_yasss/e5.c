#include <stdio.h>
#include <stdbool.h>

int main() {
    int n;
    printf("Digite um número para verificar se é primo: ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("%d não é um número primo.\n", n);
    } else {
        bool is_prime = true;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                is_prime = false;
                break;
            }
        }
        if (is_prime) {
            printf("%d é um número primo.\n", n);
        } else {
            printf("%d não é um número primo.\n", n);
        }
    }
    return 0;
}
