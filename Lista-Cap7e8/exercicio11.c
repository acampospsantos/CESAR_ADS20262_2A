//Questão 11

#include <stdio.h>

int main() {
    int ocup[3][2][4];
    int totalBloco, totalGeral = 0;

    // Leitura da quantidade de moradores por bloco, andar e apartamento
    printf("--- REGISTRO DE OCUPACAO DO CONDOMINIO ---\n");
    for (int b = 0; b < 3; b++) {
        printf("\n=== BLOCO %d ===\n", b + 1);
        for (int a = 0; a < 2; a++) {
            printf("  Andar %d:\n", a + 1);
            for (int ap = 0; ap < 4; ap++) {
                printf("    Moradores no Apto %d: ", ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    // Cálculo e exibição dos totais por bloco e do total geral
    printf("\n--- RESUMO DA OCUPACAO ---\n");
    for (int b = 0; b < 3; b++) {
        totalBloco = 0; // Zera o acumulador antes de somar um novo bloco

        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                totalBloco += ocup[b][a][ap];
            }
        }

        printf("Total de moradores no Bloco %d: %d\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("\nTotal geral de moradores no condominio: %d\n", totalGeral);

    return 0;
}