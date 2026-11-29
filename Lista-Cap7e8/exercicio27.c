//Exercicio 27

#include <stdio.h>

#define QTD 3

// Enumeração que identifica qual tipo de dado está ativo na union
typedef enum {
    INTEIRO,
    REAL,
    CARACTERE
} TipoDado;

/*
 * Explicação do sizeof(Valor):
 * Diferente de uma struct (que soma o tamanho de todos os seus campos),
 * uma union compartilha o mesmo espaço de memória entre todos os membros.
 * Portanto, sizeof(Valor) é igual ao tamanho do seu MAIOR campo:
 * como int (4 bytes) e float (4 bytes) são maiores que char (1 byte),
 * sizeof(Valor) resulta em 4 bytes (em arquiteturas padrão de 32/64 bits).
 */
typedef union {
    int i;
    float f;
    char c;
} Valor;

// Estrutura que combina a etiqueta de tipo (tagged union) com o dado genérico
typedef struct {
    TipoDado tipo;
    Valor dado;
} Registro;

int main() {
    Registro registros[QTD];
    int opcaoTipo;

    printf("--- CADASTRO DE DADOS GENERICOS ---\n");
    for (int idx = 0; idx < QTD; idx++) {
        printf("\nRegistro %d:\n", idx + 1);

        do {
            printf("  Escolha o tipo (0-INTEIRO, 1-REAL, 2-CARACTERE): ");
            scanf("%d", &opcaoTipo);
            if (opcaoTipo < INTEIRO || opcaoTipo > CARACTERE) {
                printf("  Opcao invalida! Digite 0, 1 ou 2.\n");
            }
        } while (opcaoTipo < INTEIRO || opcaoTipo > CARACTERE);

        registros[idx].tipo = (TipoDado)opcaoTipo;

        // Lê o dado diretamente no membro correspondente da union
        switch (registros[idx].tipo) {
            case INTEIRO:
                printf("  Digite o valor inteiro: ");
                scanf("%d", &registros[idx].dado.i);
                break;

            case REAL:
                printf("  Digite o valor real: ");
                scanf("%f", &registros[idx].dado.f);
                break;

            case CARACTERE:
                printf("  Digite o caractere: ");
                scanf(" %c", &registros[idx].dado.c);
                break;
        }
    }

    // Exibição dos 3 registros utilizando o campo correto da union
    printf("\n--- REGISTROS ARMAZENADOS ---\n");
    for (int idx = 0; idx < QTD; idx++) {
        printf("Registro %d -> ", idx + 1);

        switch (registros[idx].tipo) {
            case INTEIRO:
                printf("[INTEIRO]   %d\n", registros[idx].dado.i);
                break;

            case REAL:
                printf("[REAL]      %.2f\n", registros[idx].dado.f);
                break;

            case CARACTERE:
                printf("[CARACTERE] '%c'\n", registros[idx].dado.c);
                break;
        }
    }

    // Exibição do tamanho ocupado pela union na memória
    printf("\nTamanho de Valor (sizeof(Valor)): %zu bytes\n", sizeof(Valor));

    return 0;
}