#include <stdio.h>

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main() {
    float notas[5][4];
    int i, j;

    lerNotas(notas, 5);

    for (i = 0; i < 5; i++)
        printf("Media do aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    for (j = 0; j < 4; j++)
        printf("Media da prova %d: %.2f\n", j + 1, mediaProva(notas, 5, j));
    return 0;
}

void lerNotas(float m[][4], int alunos) {
    int i, j;
    for (i = 0; i < alunos; i++)
        for (j = 0; j < 4; j++) {
            printf("Aluno %d, prova %d: ", i + 1, j + 1);
            scanf("%f", &m[i][j]);
        }
}

float mediaAluno(float m[][4], int aluno) {
    float s = 0;
    int j;
    for (j = 0; j < 4; j++) s += m[aluno][j];
    return s / 4;
}

float mediaProva(float m[][4], int alunos, int prova) {
    float s = 0;
    int i;
    for (i = 0; i < alunos; i++) s += m[i][prova];
    return s / alunos;
}