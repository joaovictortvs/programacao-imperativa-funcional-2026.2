#include <stdio.h>

typedef union { int i; float f; char c; } Valor;
typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor v;
} Registro;

int main() {
    Registro r[3];
    int i, t;

    for (i = 0; i < 3; i++) {
        printf("Registro %d - tipo (0-INTEIRO, 1-REAL, 2-CARACTERE): ", i + 1);
        scanf("%d", &t);
        r[i].tipo = (Tipo)t;
        printf("Valor: ");
        switch (r[i].tipo) {
            case INTEIRO:   scanf("%d", &r[i].v.i); break;
            case REAL:      scanf("%f", &r[i].v.f); break;
            case CARACTERE: scanf(" %c", &r[i].v.c); break;
        }
    }

    printf("\n");
    for (i = 0; i < 3; i++) {
        switch (r[i].tipo) {
            case INTEIRO:   printf("Registro %d (inteiro): %d\n", i + 1, r[i].v.i); break;
            case REAL:      printf("Registro %d (real): %.2f\n", i + 1, r[i].v.f); break;
            case CARACTERE: printf("Registro %d (caractere): %c\n", i + 1, r[i].v.c); break;
        }
    }

    printf("sizeof(Valor) = %d\n", (int)sizeof(Valor));
    /* Explicacao: em uma union todos os campos compartilham o mesmo espaco de
       memoria, entao o tamanho da union e o do seu maior membro. Aqui int e
       float ocupam 4 bytes e char ocupa 1, logo sizeof(Valor) = 4. */
    return 0;
}