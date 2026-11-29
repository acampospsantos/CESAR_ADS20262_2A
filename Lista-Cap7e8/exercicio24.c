// Questão 24

#include <stdio.h>

#define QTD 5

// Definição da estrutura Dieta
typedef struct {
    char nome[50];
    float pesoGramas;
    float calorias;
} Dieta;

int main() {
    Dieta refeicao[QTD];
    float totalCalorias = 0.0f;
    int indiceMaisCalorico = 0;

    // Leitura dos 5 alimentos
    printf("--- CONTROLE DE DIETA ---\n");
    for (int i = 0; i < QTD; i++) {
        printf("\nAlimento %d:\n", i + 1);

        printf("  Nome: ");
        scanf(" %49[^\n]", refeicao[i].nome);

        printf("  Peso da porcao (g): ");
        scanf("%f", &refeicao[i].pesoGramas);

        printf("  Calorias (kcal): ");
        scanf("%f", &refeicao[i].calorias);

        // Acumula o total de calorias da refeição
        totalCalorias += refeicao[i].calorias;

        // Atualiza o índice do alimento mais calórico
        if (refeicao[i].calorias > refeicao[indiceMaisCalorico].calorias) {
            indiceMaisCalorico = i;
        }
    }

    // Exibição da lista completa de alimentos cadastrados
    printf("\n--- LISTA DE ALIMENTOS DA REFEICAO ---\n");
    for (int i = 0; i < QTD; i++) {
        printf("%d. %-25s | Porcao: %7.2f g | Calorias: %7.2f kcal\n",
               i + 1,
               refeicao[i].nome,
               refeicao[i].pesoGramas,
               refeicao[i].calorias);
    }

    // Exibição do total calórico e do item mais calórico
    printf("\n--- RESUMO NUTRICIONAL ---\n");
    printf("Total de calorias da refeicao: %.2f kcal\n", totalCalorias);
    printf("Alimento mais calorico:        %s (%.2f kcal em %.2f g)\n",
           refeicao[indiceMaisCalorico].nome,
           refeicao[indiceMaisCalorico].calorias,
           refeicao[indiceMaisCalorico].pesoGramas);

    return 0;
}