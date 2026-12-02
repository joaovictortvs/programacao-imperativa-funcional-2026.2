#include <stdio.h>
#include <string.h>

int main() {
    const char senha[] = "c@esar2026";
    char digitada[100];
    int tentativas = 0, acesso = 0;

    while (tentativas < 3 && !acesso) {
        printf("Senha: ");
        scanf("%99s", digitada);

        if (strlen(digitada) < 6) {
            printf("Senha muito curta (minimo 6 caracteres). Nao conta como tentativa.\n");
            continue;
        }
        tentativas++;
        if (strcmp(digitada, senha) == 0)
            acesso = 1;
        else
            printf("Senha incorreta! Tentativa %d de 3.\n", tentativas);
    }
    printf(acesso ? "Acesso liberado\n" : "Acesso bloqueado\n");
    return 0;
}