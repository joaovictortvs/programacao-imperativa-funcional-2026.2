#include <stdio.h>

void imprimeTabuleiro(char tab[3][3]) {
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---+---+---\n");
    }
    printf("\n");
}

/* Retorna 1 se 'jog' venceu, 2 se deu empate, 0 se o jogo continua */
int verifica(char tab[3][3], char jog) {
    int i, j, cheio = 1;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] == jog && tab[i][1] == jog && tab[i][2] == jog) return 1;
        if (tab[0][i] == jog && tab[1][i] == jog && tab[2][i] == jog) return 1;
    }
    if (tab[0][0] == jog && tab[1][1] == jog && tab[2][2] == jog) return 1;
    if (tab[0][2] == jog && tab[1][1] == jog && tab[2][0] == jog) return 1;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (tab[i][j] == ' ') cheio = 0;
    return cheio ? 2 : 0;
}

int main() {
    char tab[3][3], jog = 'X';
    int i, j, l, c, res = 0;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            tab[i][j] = ' ';

    imprimeTabuleiro(tab);
    while (res == 0) {
        printf("Jogador %c - linha e coluna (0 a 2): ", jog);
        scanf("%d %d", &l, &c);
        if (l < 0 || l > 2 || c < 0 || c > 2) {
            printf("Posicao fora do tabuleiro!\n");
            continue;
        }
        if (tab[l][c] != ' ') {
            printf("Posicao ja ocupada!\n");
            continue;
        }
        tab[l][c] = jog;
        imprimeTabuleiro(tab);
        res = verifica(tab, jog);
        if (res == 1) printf("Jogador %c venceu!\n", jog);
        else if (res == 2) printf("Empate!\n");
        else jog = (jog == 'X') ? 'O' : 'X';
    }
    return 0;
}