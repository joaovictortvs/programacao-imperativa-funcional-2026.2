#include <stdio.h>

void imprime(int m[3][3], const char *titulo) {
    int i, j;
    printf("%s\n", titulo);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
    printf("\n");
}

int main() {
    int a[3][3], b[3][3], c[3][3], i, j;

    printf("Matriz A:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    printf("Matriz B:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            c[i][j] = a[i][j] + b[i][j];

    imprime(a, "Matriz A:");
    imprime(b, "Matriz B:");
    imprime(c, "Soma (A + B):");
    return 0;
}