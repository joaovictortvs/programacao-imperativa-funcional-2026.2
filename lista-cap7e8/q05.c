#include <stdio.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int v[8], i, x;

    for (i = 0; i < 8; i++) {
        printf("v[%d]: ", i);
        scanf("%d", &v[i]);
    }
    printf("Valor a buscar: ");
    scanf("%d", &x);

    printf("Soma: %d\n", somaVetor(v, 8));
    printf("Maior valor: %d\n", maiorValor(v, 8));
    printf("Posicao de %d: %d\n", x, buscaValor(v, 8, x));
    return 0;
}

int somaVetor(int v[], int n) {
    int i, s = 0;
    for (i = 0; i < n; i++) s += v[i];
    return s;
}

int maiorValor(int v[], int n) {
    int i, m = v[0];
    for (i = 1; i < n; i++)
        if (v[i] > m) m = v[i];
    return m;
}

int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++)
        if (v[i] == x) return i;
    return -1;
}