#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int i, maior = 0, menor = 0, mesmaLetra = 0;

    for (i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    for (i = 1; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior])) maior = i;
        if (strlen(nomes[i]) < strlen(nomes[menor])) menor = i;
    }
    for (i = 0; i < 5; i++)
        if (tolower((unsigned char)nomes[i][0]) == tolower((unsigned char)nomes[0][0]))
            mesmaLetra++;

    printf("Nome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes que comecam com a mesma letra do primeiro (inclui ele): %d\n", mesmaLetra);
    return 0;
}