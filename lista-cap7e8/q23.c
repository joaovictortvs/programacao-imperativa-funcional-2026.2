#include <stdio.h>

typedef struct { int hora, minuto; } Hora;
typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanencia(Hora e, Hora s);

int main() {
    Veiculo v;
    int minutos, horas;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v.entrada, v.saida);
    horas = (minutos + 59) / 60;  /* fracao de hora cobrada como hora cheia */

    printf("Veiculo %s - permanencia: %dh%02dmin\n", v.placa, minutos / 60, minutos % 60);
    printf("Valor a pagar: R$ %.2f\n", horas * 5.0);
    return 0;
}

/* Retorna a permanencia em minutos (considera saida no dia seguinte) */
int permanencia(Hora e, Hora s) {
    int m = (s.hora * 60 + s.minuto) - (e.hora * 60 + e.minuto);
    if (m < 0) m += 24 * 60;
    return m;
}