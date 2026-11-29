//Questão 16

#include <stdio.h>
#include <string.h>

#define MAX_TENTATIVAS 3
#define TAM_MAX 100

int main() {
    const char SENHA_CORRETA[] = "c@esar2026";
    char senhaDigitada[TAM_MAX];
    int tentativas = 0;
    int autenticado = 0;

    printf("--- SISTEMA DE AUTENTICACAO ---\n");

    while (tentativas < MAX_TENTATIVAS && !autenticado) {
        printf("\nDigite a senha (tentativa %d de %d): ", tentativas + 1, MAX_TENTATIVAS);
        scanf(" %99[^\n]", senhaDigitada);

        // Verifica o comprimento antes de contabilizar a tentativa
        if (strlen(senhaDigitada) < 6) {
            printf("Aviso: A senha deve ter pelo menos 6 caracteres! Essa entrada nao contou como tentativa.\n");
            continue;
        }

        // A partir daqui, a entrada tem >= 6 caracteres e conta como tentativa válida
        tentativas++;

        if (strcmp(senhaDigitada, SENHA_CORRETA) == 0) {
            autenticado = 1;
        } else {
            printf("Senha incorreta!");
            if (tentativas < MAX_TENTATIVAS) {
                printf(" Restam %d tentativa(s).\n", MAX_TENTATIVAS - tentativas);
            } else {
                printf("\n");
            }
        }
    }

    printf("\n--- STATUS FINAL ---\n");
    if (autenticado) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}