#include <stdio.h>

int main() {
    float nota, soma_notas = 0, maior_nota = -1.0, menor_nota = 11.0;
    int reprovados = 0;

    for (int i = 0; i < 50; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &nota);

        if (nota < 6.0) {
            reprovados++;
        }
        soma_notas += nota;

        if (nota > maior_nota) {
            maior_nota = nota;
        }
        if (nota < menor_nota) {
            menor_nota = nota;
        }
    }

    printf("\nTotal de reprovados: %d\n", reprovados);
    printf("Nota media da turma: %.2f\n", soma_notas / 50);
    printf("Menor nota da turma: %.2f\n", menor_nota);
    printf("Maior nota da turma: %.2f\n", maior_nota);
    return 0;
}
