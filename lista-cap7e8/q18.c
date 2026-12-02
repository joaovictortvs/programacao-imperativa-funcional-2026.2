#include <stdio.h>
#include <string.h>

int main() {
    char n[3][50], aux[50];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("Nome %d: ", i + 1);
        scanf(" %49[^\n]", n[i]);
    }

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2 - i; j++)
            if (strcmp(n[j], n[j + 1]) > 0) {
                strcpy(aux, n[j]);
                strcpy(n[j], n[j + 1]);
                strcpy(n[j + 1], aux);
            }

    printf("\nOrdem alfabetica:\n");
    for (i = 0; i < 3; i++)
        puts(n[i]);
    return 0;
}