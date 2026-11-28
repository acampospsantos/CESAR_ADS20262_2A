// Questão 04
#include <stdio.h>

#define rendaMinima 2000.0

int main() {
    int idade;
    float renda;
    float emprestimo;

    printf("--- Sistema Emprestimo ---\n");
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite sua renda mensal: ");
    scanf("%f", &renda);

    if (idade >= 18 && idade <= 70) {
        if (renda >= rendaMinima) {
            printf("Digite o valor desejado para emprestimo: ");
            scanf("%f", &emprestimo);

            if (emprestimo < (renda * 10)) {
                printf("\n-- EMPRESTIMO de R$ %.2f CONCEDIDO --\n", emprestimo);
            } else {
                printf("## VALOR DO EMPRESTIMO ULTRAPASSA 10X a RENDA ##\n");
            }
        } else {
            printf("## EMPRESTIMO NAO CONCEDIDO PELA RENDA BAIXA ##\n");
        }
    } else {
        printf("## EMPRESTIMO NAO CONCEDIDO PELA IDADE ##\n");
    }

    return 0;
}
