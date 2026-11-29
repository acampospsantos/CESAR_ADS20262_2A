//Exercicio 28

#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

// Definição da estrutura Livro
typedef struct {
    char titulo[100];
    char autor[80];
    int ano;
    int disponivel; // 1 = Disponível, 0 = Emprestado (Indisponível)
} Livro;

// Função auxiliar: retorna o índice do livro pelo título exato (ou -1 se não encontrar)
int encontrarIndicePorTitulo(Livro acervo[], int total, const char tituloBusca[]) {
    for (int i = 0; i < total; i++) {
        if (strcmp(acervo[i].titulo, tituloBusca) == 0) {
            return i;
        }
    }
    return -1;
}

// Opção 1: Cadastra um novo livro no vetor se houver espaço
void cadastrarLivro(Livro acervo[], int *total) {
    if (*total >= MAX_LIVROS) {
        printf("\nLimite maximo de %d livros atingido!\n", MAX_LIVROS);
        return;
    }

    Livro novo;
    printf("\n--- CADASTRAR LIVRO ---\n");
    printf("Titulo: ");
    scanf(" %99[^\n]", novo.titulo);

    // Evita títulos duplicados para manter a busca exata consistente
    if (encontrarIndicePorTitulo(acervo, *total, novo.titulo) != -1) {
        printf("Aviso: Ja existe um livro cadastrado com esse titulo.\n");
        return;
    }

    printf("Autor:  ");
    scanf(" %79[^\n]", novo.autor);

    printf("Ano:    ");
    scanf("%d", &novo.ano);

    novo.disponivel = 1; // Todo livro cadastrado inicia disponível
    acervo[*total] = novo;
    (*total)++;

    printf("Livro cadastrado com sucesso!\n");
}

// Opção 2: Lista todos os livros cadastrados no acervo
void listarLivros(Livro acervo[], int total) {
    printf("\n--- ACERVO DA MINI BIBLIOTECA (%d/%d) ---\n", total, MAX_LIVROS);
    if (total == 0) {
        printf("Nenhum livro cadastrado no momento.\n");
        return;
    }

    for (int i = 0; i < total; i++) {
        printf("%2d. %-30s | Autor: %-20s | Ano: %d | Status: %s\n",
               i + 1,
               acervo[i].titulo,
               acervo[i].autor,
               acervo[i].ano,
               acervo[i].disponivel ? "Disponivel" : "Indisponivel");
    }
}

// Opção 3: Busca um livro pelo título exato usando strcmp() e exibe seus dados
void buscarPorTitulo(Livro acervo[], int total) {
    if (total == 0) {
        printf("\nO acervo esta vazio.\n");
        return;
    }

    char tituloBusca[100];
    printf("\n--- BUSCAR LIVRO ---\n");
    printf("Digite o titulo exato: ");
    scanf(" %99[^\n]", tituloBusca);

    int idx = encontrarIndicePorTitulo(acervo, total, tituloBusca);
    if (idx == -1) {
        printf("Livro \"%s\" nao encontrado.\n", tituloBusca);
    } else {
        printf("\nLivro encontrado:\n");
        printf("  Titulo: %s\n", acervo[idx].titulo);
        printf("  Autor:  %s\n", acervo[idx].autor);
        printf("  Ano:    %d\n", acervo[idx].ano);
        printf("  Status: %s\n", acervo[idx].disponivel ? "Disponivel" : "Indisponivel");
    }
}

// Opção 4: Marca um livro disponível como indisponível (emprestado)
void emprestarLivro(Livro acervo[], int total) {
    if (total == 0) {
        printf("\nO acervo esta vazio.\n");
        return;
    }

    char tituloBusca[100];
    printf("\n--- EMPRESTAR LIVRO ---\n");
    printf("Digite o titulo exato do livro: ");
    scanf(" %99[^\n]", tituloBusca);

    int idx = encontrarIndicePorTitulo(acervo, total, tituloBusca);
    if (idx == -1) {
        printf("Livro \"%s\" nao encontrado.\n", tituloBusca);
    } else if (!acervo[idx].disponivel) {
        printf("Operacao negada: o livro \"%s\" ja esta emprestado.\n", acervo[idx].titulo);
    } else {
        acervo[idx].disponivel = 0;
        printf("Emprestimo registrado! \"%s\" agora esta indisponivel.\n", acervo[idx].titulo);
    }
}

// Opção 5: Marca um livro emprestado como disponível novamente
void devolverLivro(Livro acervo[], int total) {
    if (total == 0) {
        printf("\nO acervo esta vazio.\n");
        return;
    }

    char tituloBusca[100];
    printf("\n--- DEVOLVER LIVRO ---\n");
    printf("Digite o titulo exato do livro: ");
    scanf(" %99[^\n]", tituloBusca);

    int idx = encontrarIndicePorTitulo(acervo, total, tituloBusca);
    if (idx == -1) {
        printf("Livro \"%s\" nao encontrado.\n", tituloBusca);
    } else if (acervo[idx].disponivel) {
        printf("Aviso: o livro \"%s\" ja consta como disponivel na biblioteca.\n", acervo[idx].titulo);
    } else {
        acervo[idx].disponivel = 1;
        printf("Devolucao concluida! \"%s\" esta disponivel novamente.\n", acervo[idx].titulo);
    }
}

int main() {
    Livro acervo[MAX_LIVROS];
    int totalCadastrados = 0;
    int opcao;

    do {
        printf("\n==============================\n");
        printf("       MINI BIBLIOTECA        \n");
        printf("==============================\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos os livros\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar livro\n");
        printf("5. Devolver livro\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarLivro(acervo, &totalCadastrados); break;
            case 2: listarLivros(acervo, totalCadastrados);    break;
            case 3: buscarPorTitulo(acervo, totalCadastrados); break;
            case 4: emprestarLivro(acervo, totalCadastrados);  break;
            case 5: devolverLivro(acervo, totalCadastrados);   break;
            case 0: printf("\nEncerrando a Mini Biblioteca...\n"); break;
            default: printf("\nOpcao invalida! Tente novamente.\n"); break;
        }
    } while (opcao != 0);

    return 0;
}