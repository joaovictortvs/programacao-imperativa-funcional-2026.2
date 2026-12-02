#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido p[6];
    const char *nomes[3] = {"PENDENTE", "PAGO", "ENTREGUE"};
    int i, cod, st, achou = 0, qtd[3] = {0};
    float total[3] = {0};

    for (i = 0; i < 6; i++) {
        printf("Pedido %d - codigo: ", i + 1);
        scanf("%d", &p[i].codigo);
        printf("Pedido %d - valor: ", i + 1);
        scanf("%f", &p[i].valor);
        p[i].status = PENDENTE;
    }

    printf("Codigo do pedido a alterar: ");
    scanf("%d", &cod);
    printf("Novo status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
    scanf("%d", &st);

    for (i = 0; i < 6; i++)
        if (p[i].codigo == cod && st >= 0 && st <= 2) {
            p[i].status = (Status)st;
            achou = 1;
        }
    if (!achou) printf("Pedido nao encontrado ou status invalido.\n");

    for (i = 0; i < 6; i++) {
        qtd[p[i].status]++;
        total[p[i].status] += p[i].valor;
    }
    for (i = 0; i < 3; i++)
        printf("%-9s: %d pedido(s), valor total R$ %.2f\n", nomes[i], qtd[i], total[i]);
    return 0;
}