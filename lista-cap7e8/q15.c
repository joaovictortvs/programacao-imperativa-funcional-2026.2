#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char s[100];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", s);

    printf("Tamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    printf("Posicao a remover: ");
    scanf("%d", &pos);
    removeChar(s, pos);
    printf("Apos remover: %s\n", s);
    return 0;
}

int meuStrlen(char s[]) {
    int n = 0;
    while (s[n] != '\0') n++;
    return n;
}

void inverte(char s[]) {
    int i, n = meuStrlen(s);
    char aux;
    for (i = 0; i < n / 2; i++) {
        aux = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos) {
    int i, n = meuStrlen(s);
    if (pos < 0 || pos >= n) {
        printf("Posicao invalida!\n");
        return;
    }
    for (i = pos; i < n; i++)
        s[i] = s[i + 1];
}