//Questão 20

#include <stdio.h>

// Definição da estrutura Horario
typedef struct {
    int hora;
    int minuto;
} Horario;

// Recebe duas estruturas Horario por valor e retorna a duração total em minutos
int duracao(Horario ini, Horario fim) {
    int totalMinutosIni = (ini.hora * 60) + ini.minuto;
    int totalMinutosFim = (fim.hora * 60) + fim.minuto;

    return totalMinutosFim - totalMinutosIni;
}

int main() {
    Horario inicio, fim;
    int duracaoMinutos, horas, minutos;

    printf("--- DURACAO DE SESSAO DE CINEMA ---\n");
    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horario de termino (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    // Validação básica dos horários informados
    if (inicio.hora < 0 || inicio.hora > 23 || inicio.minuto < 0 || inicio.minuto > 59 ||
        fim.hora < 0 || fim.hora > 23 || fim.minuto < 0 || fim.minuto > 59) {
        printf("\nErro: Horario invalido! Use horas entre 0-23 e minutos entre 0-59.\n");
        return 1;
    }

    duracaoMinutos = duracao(inicio, fim);

    if (duracaoMinutos < 0) {
        printf("\nErro: O horario de termino nao pode ser anterior ao de inicio no mesmo dia!\n");
        return 1;
    }

    // Decomposição do total de minutos em horas e minutos restantes
    horas = duracaoMinutos / 60;
    minutos = duracaoMinutos % 60;

    printf("\n--- RESULTADO ---\n");
    printf("Duracao em minutos: %d min\n", duracaoMinutos);
    printf("Duracao formatada:  %dh%02dmin\n", horas, minutos);

    return 0;
}