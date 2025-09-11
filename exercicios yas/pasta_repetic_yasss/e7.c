#include <stdio.h>
#include <float.h> // Para usar FLT_MAX

int main() {
    float altura, menor_altura = FLT_MAX;

    printf("Digite as alturas (digite 0 para terminar):\n");

    while (1) {
        scanf("%f", &altura);
        if (altura == 0) {
            break;
        }
        if (altura < menor_altura) {
            menor_altura = altura;
        }
    }

    if (menor_altura != FLT_MAX) {
        printf("A menor altura do conjunto é: %.2f\n", menor_altura);
    } else {
        printf("Nenhuma altura foi inserida.\n");
    }
    return 0;
}
