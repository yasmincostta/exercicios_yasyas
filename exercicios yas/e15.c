#include <stdio.h>
#include <math.h>

int main() {
    int opcao;
    float n1, n2, resultado;
  ////declaracao de vareaveis
    printf("Menu de opcoes:\n");
    printf("1 - Soma\n");
    printf("2 - Raiz quadrada\n");
    printf("3 - Finalizar\n");
    printf("Digite a opcao desejada: ");
    scanf("%d", &opcao);
////entradas de dados
    if (opcao == 1) {
        printf("Digite dois numeros para a soma:(ex: 10 8 ");
        scanf("%f %f", &n1, &n2);
        resultado = n1 + n2;
        printf("Resultado: %.2f\n", resultado);
  ////processamento e saida

    } else if (opcao == 2) {
        printf("Digite um numero para a raiz quadrada: ");
        scanf("%f", &n1);
        resultado = sqrt(n1);
        printf("Resultado: %.2f\n", resultado);
    } else if (opcao == 3) {
        printf("Programa finalizado.\n");
    } else {
        printf("Opcao invalida.\n");
    }

    return 0;
}
