#include <stdio.h>

int main() {
    int numero, primeira_dezena, segunda_dezena, soma_dezenas;

    printf("Numeros de quatro digitos com a caracteristica 3025:\n");

    for (numero = 1000; numero <= 9999; numero++) {
        primeira_dezena = numero / 100;
        segunda_dezena = numero % 100;
        soma_dezenas = primeira_dezena + segunda_dezena;

        if (soma_dezenas * soma_dezenas == numero) {
            printf("%d\n", numero);
        }
    }
    return 0;
}
