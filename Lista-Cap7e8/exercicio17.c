// Questão 17

#include <stdio.h>
#include <string.h>

#define TAM_PARTE 50
#define TAM_COMPLETO 105 // Comporta nome + sobrenome + ", " + '\0'

int main() {
    char nome[TAM_PARTE];
    char sobrenome[TAM_PARTE];
    char nomeFormatado[TAM_COMPLETO];

    printf("Digite o primeiro nome: ");
    scanf(" %49[^\n]", nome);

    printf("Digite o sobrenome: ");
    scanf(" %49[^\n]", sobrenome);

    // Montagem da terceira string no formato "Sobrenome, Nome"
    strcpy(nomeFormatado, sobrenome); // Copia o sobrenome para o início da string
    strcat(nomeFormatado, ", ");      // Concatena a vírgula e o espaço
    strcat(nomeFormatado, nome);      // Concatena o primeiro nome ao final

    printf("\nNome formatado:\n");
    puts(nomeFormatado);

    printf("Quantidade de caracteres: %zu\n", strlen(nomeFormatado));

    return 0;
}