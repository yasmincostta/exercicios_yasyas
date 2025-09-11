#include <stdio.h>

int main() {
    int sum = 0;
    for (int i = 1; i <= 500; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    printf("O somatório dos valores pares entre 1 e 500 é: %d\n", sum);
    return 0;
}
