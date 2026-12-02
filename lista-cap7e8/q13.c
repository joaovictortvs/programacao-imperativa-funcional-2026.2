#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200];
    int i, vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    /* gets(frase);  -> removido nos compiladores atuais; fgets e o equivalente seguro */
    fgets(frase, sizeof(frase), stdin);
    frase[strcspn(frase, "\n")] = '\0';

    for (i = 0; i < (int)strlen(frase); i++) {
        char ch = tolower((unsigned char)frase[i]);
        if (ch == ' ') espacos++;
        else if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vogais++;
        else if (ch >= 'a' && ch <= 'z') consoantes++;
    }
    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);
    return 0;
}