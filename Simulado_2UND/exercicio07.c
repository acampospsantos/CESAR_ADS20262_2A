//Questão 07

#include <stdio.h>

int ehPrimo(int n){
    for (int i=1; i <= n; i++){
        if (i != 1 && i != n){
            if ( (n % i) == 0){
                return 0; //NAO eh primo
            }
        } else {
            //Nao vale
        }
    }
    return 1;
}

int main(){
    int numero;
    int primo;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);
    while(numero < 1){
        printf("## DIGITE UM NUMERO INTEIRO POSITIVO ##");
        printf("\nDigite: ");
        scanf("%d", &numero);
    }

    printf("\nLISTA DE PRIMOS: ");
    for (int i=1; i <= numero; i++){
        primo = ehPrimo(i);
        
        if (primo == 1){
            printf("%d ", i);
        }
    }

    return 0;
}