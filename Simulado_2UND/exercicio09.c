//Questão 09

#include <stdio.h>

float calculaIMC(float peso, float altura){
    float imc;
    imc = peso/(altura * altura);
    return imc;
}

void classificaIMC(float imc){
    printf("IMC: %.2f\n", imc);
    printf("Classificacao: ");
    if (imc < 18.5){
        printf("-- Abaixo do peso --");
    } else if (imc < 25){
        printf("-- Peso normal --");
    } else if (imc < 30){
        printf("-- Sobrepeso --");
    } else {
        printf("-- Obesidade --");
    }
}

int main(){
    float peso;
    float altura;
    float imc;

    printf("Digite seu peso(em Kg): ");
    scanf("%f", &peso);

    printf("Digite sua altura(em cm): ");
    scanf("%f", &altura);

    altura = altura/100; //Em metros

    imc = calculaIMC(peso, altura);
    classificaIMC(imc);

    return 0;
}