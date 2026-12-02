#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char titulo[50];
    char autor[40];
    int ano;
    int disponivel;
} Livro;

void cadastrar(Livro l[], int *n);
void listar(Livro l[], int n);
int buscar(Livro l[], int n);
void emprestar(Livro l[], int n);
void devolver(Livro l[], int n);

int main() {
    Livro livros[MAX];
    int n = 0, op, pos;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1 - Cadastrar livro\n2 - Listar todos\n3 - Buscar por titulo\n");
        printf("4 - Emprestar\n5 - Devolver\n0 - Sair\nOpcao: ");
        scanf("%d", &op);

        switch (op) {
            case 1: cadastrar(livros, &n); break;
            case 2: listar(livros, n); break;
            case 3:
                pos = buscar(livros, n);
                if (pos >= 0)
                    printf("Encontrado: %s, %s (%d) - %s\n", livros[pos].titulo,
                           livros[pos].autor, livros[pos].ano,
                           livros[pos].disponivel ? "disponivel" : "emprestado");
                else
                    printf("Livro nao encontrado.\n");
                break;
            case 4: emprestar(livros, n); break;
            case 5: devolver(livros, n); break;
            case 0: printf("Ate logo!\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (op != 0);
    return 0;
}

void cadastrar(Livro l[], int *n) {
    if (*n == MAX) {
        printf("Biblioteca cheia!\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %49[^\n]", l[*n].titulo);
    printf("Autor: ");
    scanf(" %39[^\n]", l[*n].autor);
    printf("Ano: ");
    scanf("%d", &l[*n].ano);
    l[*n].disponivel = 1;
    (*n)++;
    printf("Livro cadastrado!\n");
}

void listar(Livro l[], int n) {
    int i;
    if (n == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (i = 0; i < n; i++)
        printf("%d) %s - %s (%d) [%s]\n", i + 1, l[i].titulo, l[i].autor,
               l[i].ano, l[i].disponivel ? "disponivel" : "emprestado");
}

int buscar(Livro l[], int n) {
    char titulo[50];
    int i;
    printf("Titulo: ");
    scanf(" %49[^\n]", titulo);
    for (i = 0; i < n; i++)
        if (strcmp(l[i].titulo, titulo) == 0) return i;
    return -1;
}

void emprestar(Livro l[], int n) {
    int pos = buscar(l, n);
    if (pos < 0) printf("Livro nao encontrado.\n");
    else if (!l[pos].disponivel) printf("Livro ja esta emprestado.\n");
    else {
        l[pos].disponivel = 0;
        printf("Livro emprestado!\n");
    }
}

void devolver(Livro l[], int n) {
    int pos = buscar(l, n);
    if (pos < 0) printf("Livro nao encontrado.\n");
    else if (l[pos].disponivel) printf("Esse livro ja estava disponivel.\n");
    else {
        l[pos].disponivel = 1;
        printf("Livro devolvido!\n");
    }
}