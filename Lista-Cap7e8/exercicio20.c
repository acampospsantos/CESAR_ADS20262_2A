//Questão 20

#include <stdio.h>

// Definição do tipo estruturado Aluno
typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main() {
    Aluno aluno;
    float media;

    // Leitura dos dados do aluno
    printf("--- CADASTRO DE ALUNO ---\n");
    printf("Nome: ");
    scanf(" %49[^\n]", aluno.nome);

    printf("Matricula: ");
    scanf("%d", &aluno.matricula);

    printf("Nota 1: ");
    scanf("%f", &aluno.nota1);

    printf("Nota 2: ");
    scanf("%f", &aluno.nota2);

    // Cálculo da média aritmética
    media = (aluno.nota1 + aluno.nota2) / 2.0f;

    // Exibição dos resultados e verificação da situação acadêmica
    printf("\n--- BOLETIM DO ALUNO ---\n");
    printf("Aluno:     %s (Matricula: %d)\n", aluno.nome, aluno.matricula);
    printf("Notas:     %.2f e %.2f\n", aluno.nota1, aluno.nota2);
    printf("Media:     %.2f\n", media);
    printf("Situacao:  ");

    if (media >= 7.0f) {
        printf("Aprovado\n");
    } else if (media >= 4.0f) {
        printf("Final\n");
    } else {
        printf("Reprovado\n");
    }

    return 0;
}