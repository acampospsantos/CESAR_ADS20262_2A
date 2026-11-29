//Questão 18

#include <stdio.h>

#define QTD 4

// Definição do tipo estruturado Funcionario
typedef struct {
    char nome[50];
    int codigo;
    float salario;
} funcionario;

int main() {
    funcionario equipe[QTD];
    float somaSalarios = 0.0f;
    float mediaSalarial;
    int indiceMaior = 0;

    // Leitura dos dados dos 4 funcionários
    printf("--- CADASTRO DE FUNCIONARIOS ---\n");
    for (int i = 0; i < QTD; i++) {
        printf("\nFuncionario %d:\n", i + 1);
        
        printf("  Nome: ");
        scanf(" %49[^\n]", equipe[i].nome);

        printf("  Codigo: ");
        scanf("%d", &equipe[i].codigo);

        printf("  Salario: R$ ");
        scanf("%f", &equipe[i].salario);

        somaSalarios += equipe[i].salario;

        // Atualiza o índice do maior salário durante a própria leitura
        if (equipe[i].salario > equipe[indiceMaior].salario) {
            indiceMaior = i;
        }
    }

    mediaSalarial = somaSalarios / QTD;

    // Exibição do funcionário com maior salário
    printf("\n--- MAIOR SALARIO ---\n");
    printf("Nome: %s (Codigo: %d) | Salario: R$ %.2f\n",
           equipe[indiceMaior].nome,
           equipe[indiceMaior].codigo,
           equipe[indiceMaior].salario);

    // Exibição da média salarial
    printf("\n--- MEDIA SALARIAL ---\n");
    printf("Media da equipe: R$ %.2f\n", mediaSalarial);

    // Aplicação e exibição do reajuste de 10% para quem ganha abaixo da média
    printf("\n--- FUNCIONARIOS ABAIXO DA MEDIA (REAJUSTE DE 10%%) ---\n");
    int encontrouAbaixo = 0;
    for (int i = 0; i < QTD; i++) {
        if (equipe[i].salario < mediaSalarial) {
            equipe[i].salario *= 1.10f; // Aplica o aumento de 10% no registro
            printf("Nome: %s (Codigo: %d) | Novo salario: R$ %.2f\n",
                   equipe[i].nome,
                   equipe[i].codigo,
                   equipe[i].salario);
            encontrouAbaixo = 1;
        }
    }

    if (!encontrouAbaixo) {
        printf("Nenhum funcionario possui salario abaixo da media.\n");
    }

    return 0;
}