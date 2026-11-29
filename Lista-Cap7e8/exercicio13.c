//Questão 13

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 256

int main() {
    char frase[MAX];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    // Armazena o comprimento da string antes do laço para evitar recálculos
    int tamanho = strlen(frase);

    for (int i = 0; i < tamanho; i++) {
        char c = frase[i];

        if (c == ' ') {
            espacos++;
        } else if (isalpha((unsigned char)c)) {
            // Converte para minúscula para unificar a verificação de maiúsculas e minúsculas
            char letra = tolower((unsigned char)c);

            if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("\n--- RESULTADO DA ANALISE ---\n");
    printf("Vogais:     %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos:    %d\n", espacos);

    return 0;
}