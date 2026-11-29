// Questão 19

#include <stdio.h>

// Enumeração dos níveis de acesso (VISITANTE = 1, USUARIO = 2, ADMIN = 3)
typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

// Estrutura que agrupa o nome e o nível de acesso do usuário
typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario u;
    int opcaoNivel;

    printf("--- CADASTRO DE USUARIO ---\n");
    printf("Digite o nome do usuario: ");
    scanf(" %49[^\n]", u.nome);

    printf("\nNiveis de acesso:\n");
    printf("1 - Visitante\n");
    printf("2 - Usuario\n");
    printf("3 - Administrador\n");
    printf("Escolha o nivel (1 a 3): ");
    scanf("%d", &opcaoNivel);

    // Converte o inteiro lido para o tipo enumerado Nivel
    u.nivel = (Nivel)opcaoNivel;

    printf("\n--- PERMISSOES DE %s ---\n", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("Permissoes: apenas leitura.\n");
            break;

        case USUARIO:
            printf("Permissoes: leitura e escrita.\n");
            break;

        case ADMIN:
            printf("Permissoes: leitura, escrita e gerenciamento de usuarios.\n");
            break;

        default:
            printf("Erro: Nivel de acesso invalido!\n");
            break;
    }

    return 0;
}