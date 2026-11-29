#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalProduto[3] = {0, 0, 0};
    int i, j, totalLoja, maior = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Loja %d, produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < 4; i++) {
        totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja = totalLoja + vendas[i][j];
            totalProduto[j] = totalProduto[j] + vendas[i][j];
        }
        printf("Total da loja %d: %d\n", i + 1, totalLoja);
    }

    for (j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[maior]) {
            maior = j;
        }
    }

    printf("Produto mais vendido: %d\n", maior + 1);

    return 0;
}