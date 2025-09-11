#include <stdio.h>

int main() {
    float valor;
    int dentro_intervalo = 0, fora_intervalo = 0;

    printf("Digite valores (digite 0 para terminar):\n");

    while (1) {
        scanf("%f", &valor);
        if (valor == 0) {
            break;
        }
        if (valor >= 10 && valor <= 20) {
            dentro_intervalo++;
        } else {
            fora_intervalo++;
        }
    }

    printf("Valores no intervalo [10,20]: %d\n", dentro_intervalo);
    printf("Valores fora do intervalo: %d\n", fora_intervalo);
    return 0;
}
