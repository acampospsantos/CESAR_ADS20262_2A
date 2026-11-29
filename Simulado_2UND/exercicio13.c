//Questão 13

#include <stdio.h>

#define LOJAS 4
#define PRODUTOS 3

int main() {
    int vendas[LOJAS][PRODUTOS];
    int totalLoja;
    int totalProduto[PRODUTOS] = {0};

    // Leitura das vendas por loja e por produto
    printf("--- REGISTRO DE VENDAS ---\n");
    for (int i = 0; i < LOJAS; i++) {
        printf("\nLoja %d:\n", i + 1);
        for (int j = 0; j < PRODUTOS; j++) {
            printf("  Quantidade do Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);

            // Já acumula o total de cada produto na rede (soma por coluna)
            totalProduto[j] += vendas[i][j];
        }
    }

    // Cálculo e exibição do total vendido por loja (soma por linha)
    printf("\n--- TOTAL VENDIDO POR LOJA ---\n");
    for (int i = 0; i < LOJAS; i++) {
        totalLoja = 0;
        for (int j = 0; j < PRODUTOS; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    // Identificação do produto mais vendido no total da rede
    int indiceMaisVendido = 0;
    for (int j = 1; j < PRODUTOS; j++) {
        if (totalProduto[j] > totalProduto[indiceMaisVendido]) {
            indiceMaisVendido = j;
        }
    }

    printf("\n--- PRODUTO MAIS VENDIDO NA REDE ---\n");
    printf("Produto %d com %d unidades vendidas.\n", indiceMaisVendido + 1, totalProduto[indiceMaisVendido]);

    return 0;
}