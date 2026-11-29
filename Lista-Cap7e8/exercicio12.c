// Questão 12

#include <stdio.h>

// Inicializa todas as casas do tabuleiro 3x3 com espaço em branco
void inicializaTabuleiro(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }
}

// Exibe o tabuleiro formatado com os índices das linhas e colunas
void exibeTabuleiro(char tab[3][3]) {
    printf("\n    0   1   2\n");
    for (int i = 0; i < 3; i++) {
        printf("%d   %c | %c | %c \n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("   ---+---+---\n");
        }
    }
    printf("\n");
}

// Verifica o estado do jogo:
// Retorna 'X' ou 'O' se houver vencedor, 'E' se der empate, ou ' ' se o jogo continuar
char verificaEstado(char tab[3][3]) {
    // 1. Verifica linhas e colunas
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return tab[i][0]; // Vitória na linha i
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return tab[0][i]; // Vitória na coluna i
        }
    }

    // 2. Verifica diagonal principal e diagonal secundária
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return tab[0][0];
    }
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return tab[0][2];
    }

    // 3. Verifica se ainda existem espaços vazios (jogo em andamento)
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (tab[i][j] == ' ') {
                return ' ';
            }
        }
    }

    // Se ninguém venceu e não há mais espaços vazios, houve empate
    return 'E';
}

int main() {
    char tab[3][3];
    char jogadorAtual = 'X';
    char estado = ' ';
    int linha, coluna;

    inicializaTabuleiro(tab);
    printf("=== JOGO DA VELHA ===\n");
    exibeTabuleiro(tab);

    // Laço principal: executa enquanto o estado for ' ' (sem vencedor e sem empate)
    while (estado == ' ') {
        printf("Vez do jogador %c - Digite linha e coluna (0 a 2): ", jogadorAtual);
        scanf("%d %d", &linha, &coluna);

        // Validação dos limites do tabuleiro
        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao invalida! Informe valores entre 0 e 2.\n\n");
            continue;
        }

        // Validação de casa já ocupada
        if (tab[linha][coluna] != ' ') {
            printf("Posicao ja ocupada! Escolha outra casa.\n\n");
            continue;
        }

        // Registra a jogada e exibe o tabuleiro atualizado
        tab[linha][coluna] = jogadorAtual;
        exibeTabuleiro(tab);

        // Verifica se houve vencedor ou empate
        estado = verificaEstado(tab);

        // Alterna o jogador caso a partida ainda não tenha terminado
        if (estado == ' ') {
            jogadorAtual = (jogadorAtual == 'X') ? 'O' : 'X';
        }
    }

    // Resultado final da partida
    if (estado == 'E') {
        printf("Fim de jogo! A partida terminou em EMPATE.\n");
    } else {
        printf("Parabens! O jogador %c VENCEU a partida!\n", estado);
    }

    return 0;
}