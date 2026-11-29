//Exercicio 25

#include <stdio.h>

// Enumeração dos meses do ano (Jan = 1 até Dez = 12)
enum Mes {
    Jan = 1, Fev, Mar, Abr, Mai, Jun,
    Jul, Ago, Set, Out, Nov, Dez
};

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int numeroMes;

    printf("Digite o numero do mes (1 a 12): ");
    scanf("%d", &numeroMes);

    // Exibe o nome do mês por extenso utilizando os identificadores do enum no switch
    printf("\nMes selecionado: ");
    switch (numeroMes) {
        case Jan: printf("Janeiro\n");   break;
        case Fev: printf("Fevereiro\n"); break;
        case Mar: printf("Marco\n");     break;
        case Abr: printf("Abril\n");     break;
        case Mai: printf("Maio\n");      break;
        case Jun: printf("Junho\n");     break;
        case Jul: printf("Julho\n");     break;
        case Ago: printf("Agosto\n");    break;
        case Set: printf("Setembro\n");  break;
        case Out: printf("Outubro\n");   break;
        case Nov: printf("Novembro\n");  break;
        case Dez: printf("Dezembro\n");  break;
        default:  printf("Mes invalido!\n"); break;
    }

    // Percorre todos os meses utilizando os limites definidos no enum (Jan a Dez)
    printf("\n--- QUANTIDADE DE DIAS POR MES ---\n");
    for (enum Mes m = Jan; m <= Dez; m++) {
        printf("Mes %02d: %d dias\n", m, dmes[m - 1]);
    }

    return 0;
}