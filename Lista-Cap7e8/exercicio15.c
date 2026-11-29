//Questão 15

#include <stdio.h>

#define MAX 100

// Calcula o comprimento da string contando caracteres até encontrar '\0'
int meuStrlen(char s[]) {
    int tamanho = 0;
    while (s[tamanho] != '\0') {
        tamanho++;
    }
    return tamanho;
}

// Inverte a string no próprio vetor (in-place) usando troca nas extremidades
void inverte(char s[]) {
    int inicio = 0;
    int fim = meuStrlen(s) - 1;
    char aux;

    while (inicio < fim) {
        aux = s[inicio];
        s[inicio] = s[fim];
        s[fim] = aux;

        inicio++;
        fim--;
    }
}

// Remove o caractere do índice 'pos' deslocando os seguintes para a esquerda
void removeChar(char s[], int pos) {
    int tamanho = meuStrlen(s);

    // Ignora caso a posição esteja fora dos limites válidos da string
    if (pos < 0 || pos >= tamanho) {
        printf("Aviso: Posicao %d invalida!\n", pos);
        return;
    }

    // Desloca cada caractere uma posição à esquerda (incluindo o '\0' final)
    for (int i = pos; i < tamanho; i++) {
        s[i] = s[i + 1];
    }
}

int main() {
    char texto[MAX];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", texto);

    // 1. Teste de meuStrlen
    printf("\nComprimento original (meuStrlen): %d caractere(s)\n", meuStrlen(texto));

    // 2. Teste de inverte
    inverte(texto);
    printf("String invertida (inverte):       \"%s\"\n", texto);

    // Inverte novamente para restaurar a ordem original antes de remover o caractere
    inverte(texto);

    // 3. Teste de removeChar
    printf("\nDigite a posicao (indice de 0 a %d) do caractere a remover: ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    removeChar(texto, pos);
    printf("String apos remocao (removeChar): \"%s\" (novo tamanho: %d)\n",
           texto, meuStrlen(texto));

    return 0;
}