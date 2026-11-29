// Questão 12
#include <stdio.h>

#define TAM 10

float media(float somatorio, int tamanho) {
    float mediaTemperatura = somatorio / tamanho;
    return mediaTemperatura;
}

int main() {
    float vetorTemp[TAM];
    float mediaTemperatura;
    float maiorTemperatura;
    int posicaoMaiorTemp;
    int qtdDiasAcimaMedia = 0;
    float somatorio = 0.0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura dia %d: ", i + 1);
        scanf("%f", &vetorTemp[i]);

        somatorio = somatorio + vetorTemp[i];
    }

    mediaTemperatura = media(somatorio, TAM);

    // Inicializa com o primeiro dia para funcionar com qualquer faixa de temperatura
    maiorTemperatura = vetorTemp[0];
    posicaoMaiorTemp = 1;

    for (int i = 0; i < TAM; i++) {
        if (vetorTemp[i] > mediaTemperatura) {
            qtdDiasAcimaMedia = qtdDiasAcimaMedia + 1;
        }
        if (vetorTemp[i] > maiorTemperatura) {
            maiorTemperatura = vetorTemp[i];
            posicaoMaiorTemp = i + 1;
        }
    }

    printf("\n--- EXIBICAO ---\n");
    printf("Temperatura media = %.2f\n", mediaTemperatura);
    printf("Maior temperatura = %.2f - Num posicao = %d\n", maiorTemperatura, posicaoMaiorTemp);
    printf("Quantidade dias acima media temp = %d\n", qtdDiasAcimaMedia);

    return 0;
}