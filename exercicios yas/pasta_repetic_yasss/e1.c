1#include <stdio.h>

int main() {
    int sum = 0;
    for (int i = 1; i <= 100; i++) {
        sum += i;
    }
    printf("A soma dos números de 1 a 100 é: %d\n", sum);
    return 0;
}
