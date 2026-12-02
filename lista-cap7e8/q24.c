#include <stdio.h>

typedef struct {
    char nome[40];
    float peso;
    float calorias;
} Dieta;

int main() {
    Dieta d[5];
    int i, maior = 0;
    float total = 0;

    for (i = 0; i < 5; i++) {
        printf("Alimento %d:\n  Nome: ", i + 1);
        scanf(" %39[^\n]", d[i].nome);
        printf("  Peso da porcao (g): ");
        scanf("%f", &d[i].peso);
        printf("  Calorias: ");
        scanf("%f", &d[i].calorias);
        total += d[i].calorias;
        if (d[i].calorias > d[maior].calorias) maior = i;
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso(g)", "Calorias");
    for (i = 0; i < 5; i++)
        printf("%-20s %10.1f %10.1f\n", d[i].nome, d[i].peso, d[i].calorias);

    printf("\nTotal de calorias da refeicao: %.1f\n", total);
    printf("Alimento mais calorico: %s (%.1f cal)\n", d[maior].nome, d[maior].calorias);
    return 0;
}