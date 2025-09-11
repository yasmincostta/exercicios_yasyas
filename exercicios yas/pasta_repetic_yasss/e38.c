#include <stdio.h>
#include <math.h>

int main() {
    float x, y;

    printf("Digite os valores de X (digite um valor negativo para terminar):\n");

    while (1) {
        scanf("%f", &x);
        if (x < 0) {
            break;
        }
        y = 2.5 * cos(fabs(x/2));
        printf("Y = %.4f\n", y);
    }
    return 0;
}
