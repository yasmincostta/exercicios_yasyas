include <stdio.h>
////declarcao de vareaveis
int main() {
    int horas_extras_min, horas_falta_min, h;
    int premio;
/////entrada de dados
    printf("Digite o numero de horas extras (em minutos): ");
    scanf("%d", &horas_extras_min);
    printf("Digite o numero de horas_falta (em minutos): ");
    scanf("%d", &horas_falta_min);

    h = horas_extras_min - (2 * horas_falta_min) / 3;
////processamento e saida
    if (h > 2500) {
        premio = 400;
    } else if (h >= 1800) {
        premio = 600;
    } else if (h >= 1200) {
        premio = 500;
    } else if (h >= 600) {
        premio = 100;
    } else {
        premio = 200;
    }

    printf("\nHoras extras (em horas): %.2f\n", (float)horas_extras_min / 60);
    printf("Horas-falta (em horas): %.2f\n", (float)horas_falta_min / 60);
    printf("Valor do premio: R$ %d\n", premio);

    return 0;
}
