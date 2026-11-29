//Questão 14

#include <stdio.h>

#define MAX 256

int main() {
    char mensagem[MAX];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(mensagem);

    printf("Digite o deslocamento (k): ");
    scanf("%d", &k);

    // Garante que o deslocamento fique no intervalo [0, 25], mesmo se k >= 26 ou k < 0
    k = ((k % 26) + 26) % 26;

    // Percorre a string até o terminador nulo '\0'
    for (int i = 0; mensagem[i] != '\0'; i++) {
        // Verifica se o caractere atual é uma letra maiúscula ('A' a 'Z')
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = ((mensagem[i] - 'A' + k) % 26) + 'A';
        }
        // Caracteres fora do intervalo 'A'-'Z' (espaços, números, pontuação) permanecem intactos
    }

    printf("\nMensagem criptografada:\n");
    puts(mensagem);

    return 0;
}