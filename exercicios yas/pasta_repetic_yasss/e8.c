include <stdio.h>

int main() {
    char sexo;
    float altura, soma_alturas_mulheres = 0;
    int contador_mulheres = 0;

    printf("Digite o sexo (M/F) e a altura para 50 pessoas:\n");

    for (int i = 0; i < 50; i++) {
        printf("Pessoa %d - Sexo (M/F): ", i + 1);
        scanf(" %c", &sexo);
        printf("Pessoa %d - Altura: ", i + 1);
        scanf("%f", &altura);

        if (sexo == 'F' || sexo == 'f') {
            soma_alturas_mulheres += altura;
            contador_mulheres++;
        }
    }

    if (contador_mulheres > 0) {
        float media_alturas_mulheres = soma_alturas_mulheres / contador_mulheres;
        printf("A altura média das mulheres é: %.2f\n", media_alturas_mulheres);
    } else {
        printf("Nenhuma mulher foi registrada.\n");
    }
    return 0;
}
