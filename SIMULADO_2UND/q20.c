#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario ini, fim;
    int total;

    printf("Inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);
    printf("Fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    total = duracao(ini, fim);

    printf("Duracao: %d minutos\n", total);
    printf("Formato: %dh%02dmin\n", total / 60, total % 60);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}