#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30], nome[30];
    int i, pos = -1;

    for (i = 0; i < 5; i++) {
        printf("Convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("Nome para buscar: ");
    scanf(" %29[^\n]", nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(nome, convidados[i]) == 0) {
            pos = i + 1;
        }
    }

    if (pos != -1) {
        printf("%s esta na lista, posicao %d\n", nome, pos);
    } else {
        printf("%s nao esta na lista\n", nome);
    }

    return 0;
}