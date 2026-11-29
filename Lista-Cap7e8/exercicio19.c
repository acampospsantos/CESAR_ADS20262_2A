//Questão 19

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define QTD 5
#define TAM 30

int main() {
    char nomes[QTD][TAM];
    int indiceMaisLongo = 0;
    int indiceMaisCurto = 0;
    int mesmaInicial = 0;

    // Leitura dos 5 nomes
    printf("--- AGENDA DE NOMES ---\n");
    for (int i = 0; i < QTD; i++) {
        printf("Digite o %do nome: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    // Obtém a letra inicial do primeiro nome normalizada para minúscula
    char inicialReferencia = tolower((unsigned char)nomes[0][0]);

    // Analisa o comprimento e a inicial de cada nome armazenado
    for (int i = 0; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[indiceMaisLongo])) {
            indiceMaisLongo = i;
        }

        if (strlen(nomes[i]) < strlen(nomes[indiceMaisCurto])) {
            indiceMaisCurto = i;
        }

        if (tolower((unsigned char)nomes[i][0]) == inicialReferencia) {
            mesmaInicial++;
        }
    }

    // Exibição dos resultados
    printf("\n--- RESULTADOS ---\n");
    printf("Nome mais longo: \"%s\" (%zu caracteres)\n",
           nomes[indiceMaisLongo], strlen(nomes[indiceMaisLongo]));
    printf("Nome mais curto: \"%s\" (%zu caracteres)\n",
           nomes[indiceMaisCurto], strlen(nomes[indiceMaisCurto]));
    printf("Nomes que comecam com '%c': %d (incluindo o primeiro)\n",
           nomes[0][0], mesmaInicial);

    return 0;
}