//Questão 03

#include <stdio.h>

#define valorIngresso 40.0


int main(){
    int idade, diaSemana;
    float valorFinal = valorIngresso;

    printf("Digite sua idade: ");
    scanf("%d", &idade);
    while(idade < 0 || idade > 120){
        printf("\n##VALOR INVALIDO##");
        printf("\nDigite sua idade: ");
        scanf("%d", &idade);
    }

    if (idade < 12 || idade > 60){
        valorFinal = valorIngresso/2.0; 
    } else {

        printf("Digite o dia da semana (1 = Domingo, ..., 7 = Sábado): ");
        scanf("%d", &diaSemana);

        if (diaSemana == 4){
            valorFinal = valorIngresso/2.0;
        }
    }

    printf("\nValor ingresso = R$ %.2f", valorFinal);

    return 0;
}