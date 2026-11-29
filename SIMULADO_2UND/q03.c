#include <stdio.h>

int main() {
    int idade, dia;
    float preco = 40;

    printf("Idade: ");
    scanf("%d", &idade);
    printf("Dia da semana (1 a 7): ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4) {
        preco = preco / 2;
    }

    printf("Valor do ingresso: R$ %.2f\n", preco);
    return 0;
}