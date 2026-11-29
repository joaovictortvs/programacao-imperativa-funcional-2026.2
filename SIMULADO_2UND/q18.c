#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario f[4];
    int i, maior = 0;
    float soma = 0, media;

    for (i = 0; i < 4; i++) {
        printf("Funcionario %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", f[i].nome);
        printf("Codigo: ");
        scanf("%d", &f[i].codigo);
        printf("Salario: ");
        scanf("%f", &f[i].salario);

        soma = soma + f[i].salario;
        if (f[i].salario > f[maior].salario) {
            maior = i;
        }
    }

    media = soma / 4;

    printf("\nMaior salario: %s (R$ %.2f)\n", f[maior].nome, f[maior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("Salarios abaixo da media com reajuste de 10%%:\n");
    for (i = 0; i < 4; i++) {
        if (f[i].salario < media) {
            printf("%s: R$ %.2f\n", f[i].nome, f[i].salario * 1.1);
        }
    }

    return 0;
}