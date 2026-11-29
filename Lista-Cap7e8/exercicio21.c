// Questão 21

#include <stdio.h>

// Definição da estrutura Tempo
typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

// Soma duas estruturas Tempo e devolve o resultado normalizado
Tempo somaTempo(Tempo a, Tempo b) {
    Tempo resultado;

    // 1. Soma os segundos e calcula o transporte para os minutos
    int totalSegundos = a.segundos + b.segundos;
    resultado.segundos = totalSegundos % 60;
    int minutosExtras = totalSegundos / 60;

    // 2. Soma os minutos (com o excedente) e calcula o transporte para as horas
    int totalMinutos = a.minutos + b.minutos + minutosExtras;
    resultado.minutos = totalMinutos % 60;
    int horasExtras = totalMinutos / 60;

    // 3. Soma as horas totais
    resultado.horas = a.horas + b.horas + horasExtras;

    return resultado;
}

int main() {
    Tempo t1, t2, soma;

    printf("--- SOMA DE TEMPOS ---\n");
    printf("Digite o primeiro tempo (horas minutos segundos): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);

    printf("Digite o segundo tempo (horas minutos segundos):  ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    // Chamada da função que recebe e retorna estruturas por valor
    soma = somaTempo(t1, t2);

    printf("\n--- RESULTADO ---\n");
    printf("Tempo 1:    %02d:%02d:%02d\n", t1.horas, t1.minutos, t1.segundos);
    printf("Tempo 2:    %02d:%02d:%02d\n", t2.horas, t2.minutos, t2.segundos);
    printf("Soma total: %02d:%02d:%02d\n", soma.horas, soma.minutos, soma.segundos);

    return 0;
}