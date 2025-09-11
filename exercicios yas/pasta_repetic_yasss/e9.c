#include <stdio.h>

int main() {
    float nota;
    int aprovados = 0;

    for (int i = 0; i < 50; i++) {
        printf("Digite a nota final do aluno %d: ", i + 1);
        scanf("%f", &nota);
        if (nota >= 6.0) {
            aprovados++;
        }
    }

    printf("O total de alunos aprovados é: %d\n", aprovados);
    return 0;
}
