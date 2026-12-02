#include <stdio.h>

int main() {
    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia, mes, i, passados;

    printf("Dia: ");
    scanf("%d", &dia);
    printf("Mes: ");
    scanf("%d", &mes);

    passados = dia - 1;
    for (i = 0; i < mes - 1; i++)
        passados += dmes[i];

    printf("Dias passados desde 1o de janeiro: %d\n", passados);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - (passados + 1));
    return 0;
}