#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

// Retorna 1 se a string 's' for um palíndromo, ou 0 caso contrário
int ehPalindromo(char s[]) {
    int inicio = 0;
    int fim = strlen(s) - 1;

    // Compara os caracteres das extremidades em direção ao centro
    while (inicio < fim) {
        // Normaliza ambos os caracteres para minúsculo para ignorar diferença de caixa
        if (tolower((unsigned char)s[inicio]) != tolower((unsigned char)s[fim])) {
            return 0; // Encontrou divergência: não é palíndromo
        }
        inicio++;
        fim--;
    }

    return 1; // Todos os pares simétricos coincidiram
}

int main() {
    char palavra[MAX];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("A palavra \"%s\" E um palindromo (retorno: 1).\n", palavra);
    } else {
        printf("A palavra \"%s\" NAO e um palindromo (retorno: 0).\n", palavra);
    }

    return 0;
}