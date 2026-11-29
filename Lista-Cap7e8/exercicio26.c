//Exercicio 26

#include <stdio.h>

#define QTD 6

// Definição do tipo enumerado Status (0 = PENDENTE, 1 = PAGO, 2 = ENTREGUE)
typedef enum {
    PENDENTE,
    PAGO,
    ENTREGUE
} Status;

// Definição da estrutura Pedido
typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

// Função auxiliar para converter o valor do enum em texto legível
const char* nomeStatus(Status s) {
    switch (s) {
        case PENDENTE: return "PENDENTE";
        case PAGO:     return "PAGO";
        case ENTREGUE: return "ENTREGUE";
        default:       return "DESCONHECIDO";
    }
}

int main() {
    Pedido pedidos[QTD];
    int codigoBusca, novoStatusInt, encontrado = 0;

    // Vetores acumuladores indexados diretamente pelo enum Status (0, 1 e 2)
    int contStatus[3] = {0, 0, 0};
    float totalStatus[3] = {0.0f, 0.0f, 0.0f};

    // 1. Leitura dos 6 pedidos
    printf("--- CADASTRO DE PEDIDOS ---\n");
    for (int i = 0; i < QTD; i++) {
        int statusLido;
        printf("\nPedido %d:\n", i + 1);

        printf("  Codigo: ");
        scanf("%d", &pedidos[i].codigo);

        printf("  Valor (R$): ");
        scanf("%f", &pedidos[i].valor);

        do {
            printf("  Status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
            scanf("%d", &statusLido);
            if (statusLido < PENDENTE || statusLido > ENTREGUE) {
                printf("  Status invalido! Digite 0, 1 ou 2.\n");
            }
        } while (statusLido < PENDENTE || statusLido > ENTREGUE);

        pedidos[i].status = (Status)statusLido;
    }

    // 2. Alteração do status de um pedido informado pelo usuário
    printf("\n--- ATUALIZACAO DE STATUS ---\n");
    printf("Informe o codigo do pedido que deseja alterar: ");
    scanf("%d", &codigoBusca);

    for (int i = 0; i < QTD; i++) {
        if (pedidos[i].codigo == codigoBusca) {
            encontrado = 1;
            printf("Pedido %d encontrado (Status atual: %s).\n",
                   pedidos[i].codigo, nomeStatus(pedidos[i].status));

            do {
                printf("Novo status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
                scanf("%d", &novoStatusInt);
                if (novoStatusInt < PENDENTE || novoStatusInt > ENTREGUE) {
                    printf("Status invalido! Digite 0, 1 ou 2.\n");
                }
            } while (novoStatusInt < PENDENTE || novoStatusInt > ENTREGUE);

            pedidos[i].status = (Status)novoStatusInt;
            printf("Status atualizado com sucesso para %s!\n", nomeStatus(pedidos[i].status));
            break;
        }
    }

    if (!encontrado) {
        printf("Pedido com codigo %d nao encontrado.\n", codigoBusca);
    }

    // 3. Contabilização da quantidade e do valor total por status
    for (int i = 0; i < QTD; i++) {
        Status s = pedidos[i].status;
        contStatus[s]++;
        totalStatus[s] += pedidos[i].valor;
    }

    // 4. Exibição do relatório consolidado
    printf("\n--- RESUMO POR STATUS ---\n");
    for (Status s = PENDENTE; s <= ENTREGUE; s++) {
        printf("%-10s | Quantidade: %d pedido(s) | Valor total: R$ %8.2f\n",
               nomeStatus(s), contStatus[s], totalStatus[s]);
    }

    return 0;
}