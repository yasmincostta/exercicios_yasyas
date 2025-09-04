#include <stdio.h>

int main() {
    int idade;
    char risco;
    int codigo_seguro;
////declaracao de variaveis
    printf("Digite a idade do segurado (20 a 80): ");
    scanf("%d", &idade);
    printf("Digite o grupo de risco (b, m ou a): ");
    scanf(" %c", &risco);
////entrada de dados
    if (idade >= 20 && idade <= 80) {
        if (idade >= 18 && idade <= 24) {
            if (risco == 'b') {
                codigo_seguro = 7;
            } else if (risco == 'm') {
                codigo_seguro = 8;
            } else if (risco == 'a') {

            codigo_seguro = 9;
            }
        } else if (idade >= 25 && idade <= 40) {
            if (risco == 'b') {
                codigo_seguro = 4;
            } else if (risco == 'm') {
                codigo_seguro = 5;
            } else if (risco == 'a') {
                codigo_seguro = 6;
            }
        } else if (idade >= 41 && idade <= 80) {
            if (risco == 'b') {
                codigo_seguro = 1;
            } else if (risco == 'm') {
                codigo_seguro = 2;
            } else if (risco == 'a') {
                codigo_seguro = 3;
         //////processamento e saida
            }
        }
        printf("Codigo do seguro: %d\n", codigo_seguro);
    } else {
        printf("Idade fora da faixa de seguro.\n");
    }

    return 0;
