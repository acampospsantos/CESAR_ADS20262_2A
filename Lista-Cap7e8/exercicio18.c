//Questão 18

#include <stdio.h>
#include <string.h>

#define QTD 3
#define TAM 50

int main() {
    char nomes[QTD][TAM];
    char aux[TAM];

    // Leitura dos três nomes
    printf("--- LEITURA DOS NOMES ---\n");
    for (int i = 0; i < QTD; i++) {
        printf("Digite o %do nome: ", i + 1);
        scanf(" %49[^\n]", nomes[i]);
    }

    // Ordenação em ordem alfabética (Bubble Sort) usando strcmp() e strcpy()
    for (int i = 0; i < QTD - 1; i++) {
        for (int j = 0; j < QTD - 1 - i; j++) {
            // Se nomes[j] vier depois de nomes[j + 1] na ordem alfabética, troca
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {
                strcpy(aux, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], aux);
            }
        }
    }

    // Exibição dos nomes ordenados
    printf("\n--- NOMES EM ORDEM ALFABETICA ---\n");
    for (int i = 0; i < QTD; i++) {
        printf("%d. %s\n", i + 1, nomes[i]);
    }

    return 0;
}