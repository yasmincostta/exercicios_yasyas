#include <stdio.h>

int main() {
    int n;
    printf("Digite um número para calcular o fatorial: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Fatorial não é definido para números negativos.\n");
    } else {
        long long factorial = 1;
        for (int i = 1; i <= n; i++) {
            factorial *= i;
        }
        printf("O fatorial de %d é %lld\n", n, factorial);
    }
    return 0;
}
