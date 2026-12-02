#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[4][4], i, j, dp = 0, ds = 0, acima = 0;

    srand(time(NULL));
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            m[i][j] = rand() % 20 + 1;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d", m[i][j]);
            if (i == j) dp += m[i][j];
            if (i + j == 3) ds += m[i][j];
            if (j > i) acima += m[i][j];
        }
        printf("\n");
    }
    printf("Soma da diagonal principal: %d\n", dp);
    printf("Soma da diagonal secundaria: %d\n", ds);
    printf("Soma acima da diagonal principal: %d\n", acima);
    return 0;
}