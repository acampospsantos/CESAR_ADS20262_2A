// Questão 15

#include <stdio.h>
#include <string.h>

#define qtd 5

int main() {
    char convidados[qtd][30];
    char nomeConvidado[30];
    int posicao = -1;

    for (int i = 0; i < qtd; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf("%s", convidados[i]);
    }

    printf("\nDigite o nome da pessoa que deseja procurar: ");
    scanf("%s", nomeConvidado);

    for (int j = 0; j < qtd; j++) {
        if (strcmp(convidados[j], nomeConvidado) == 0) {
            posicao = j + 1;
            break;
        }
    }

    if (posicao != -1) {
        printf("\nConvidado encontrado na posicao %d da lista!\n", posicao);
    } else {
        printf("\nConvidado nao encontrado na lista.\n");
    }

    return 0;
}