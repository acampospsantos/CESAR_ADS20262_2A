#include <stdio.h>

#define TARIFA_HORA 5.00f

// Estrutura para representar um horário (hora e minuto)
typedef struct {
    int hora;
    int minuto;
} Hora;

// Estrutura Veiculo contendo estruturas Hora aninhadas
typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

// Calcula o tempo total de permanência do veículo em minutos
int calculaPermanencia(Veiculo v) {
    int inicioMinutos = (v.entrada.hora * 60) + v.entrada.minuto;
    int fimMinutos = (v.saida.hora * 60) + v.saida.minuto;

    return fimMinutos - inicioMinutos;
}

int main() {
    Veiculo v;
    int minutosTotais, horasCobradas;
    float valorPagar;

    printf("--- CONTROLE DE ESTACIONAMENTO ---\n");
    printf("Placa do veiculo: ");
    scanf(" %9[^\n]", v.placa);

    printf("Horario de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Horario de saida (hora minuto):   ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    // Validação básica dos horários
    if (v.entrada.hora < 0 || v.entrada.hora > 23 || v.entrada.minuto < 0 || v.entrada.minuto > 59 ||
        v.saida.hora < 0 || v.saida.hora > 23 || v.saida.minuto < 0 || v.saida.minuto > 59) {
        printf("\nErro: Horario invalido! Use horas entre 0-23 e minutos entre 0-59.\n");
        return 1;
    }

    minutosTotais = calculaPermanencia(v);

    if (minutosTotais < 0) {
        printf("\nErro: O horario de saida nao pode ser anterior ao de entrada!\n");
        return 1;
    }

    // Arredonda para cima: qualquer fração de hora conta como 1 hora cheia
    horasCobradas = (minutosTotais + 59) / 60;
    valorPagar = horasCobradas * TARIFA_HORA;

    printf("\n--- TICKET DE SAIDA ---\n");
    printf("Veiculo:              %s\n", v.placa);
    printf("Entrada:              %02d:%02d\n", v.entrada.hora, v.entrada.minuto);
    printf("Saida:                %02d:%02d\n", v.saida.hora, v.saida.minuto);
    printf("Tempo de permanencia: %dh%02dmin (%d min)\n",
           minutosTotais / 60, minutosTotais % 60, minutosTotais);
    printf("Horas cobradas:       %d hora(s)\n", horasCobradas);
    printf("Valor a pagar:        R$ %.2f\n", valorPagar);

    return 0;
}