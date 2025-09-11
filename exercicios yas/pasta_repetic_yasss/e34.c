#include <stdio.h>

int main() {
    float a, b, c, media_harmonica;

    printf("Digite o valor de a: ");
    scanf("%f", &a);
    printf("Digite o valor de b: ");
    scanf("%f", &b);
    printf("Digite o valor de c: ");
    scanf("%f", &c);

    media_harmonica = 3 / ( (1/a) + (1/b) + (1/c) );
    printf("A media harmonica eh: %.2f\n", media_harmonica);
    return 0;
}
