//Questão 08

#include <stdio.h>

// Calcula recursivamente a soma dos algarismos de um número inteiro
int somaDigitos(int n) {
    if (n < 0) {
        n = -n; // Garante o funcionamento mesmo se o número for negativo
    }

    // Caso Base: quando não restam mais dígitos (divisão inteira chega a 0)
    if (n == 0) {
        return 0;
    }

    // Passo Recursivo: último dígito (n % 10) + soma dos dígitos restantes (n / 10)
    return (n % 10) + somaDigitos(n / 10);
}

// Calcula recursivamente base^exp (para expoentes inteiros não negativos)
long potencia(int base, int exp) {
    // Caso Base: todo número elevado a 0 é igual a 1
    if (exp == 0) {
        return 1;
    }

    // Passo Recursivo: base^exp = base * base^(exp - 1)
    return base * potencia(base, exp - 1);
}

int potencia2(int base, int expoente){
    if (expoente == 1){
        return base;
    }

    int resultado = 1;
    
    // Multiplica o resultado pela base 'expoente' vezes
    for (int i = 0; i < expoente; i++) {
        resultado = resultado * base;
    }
    
    return resultado;
}

int main() {
    int numero, base, exp;

    // Teste de somaDigitos
    printf("--- SOMA DE DIGITOS ---\n");
    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);
    printf("Soma dos digitos de %d = %d\n", numero, somaDigitos(numero));

    // Teste de potencia
    printf("\n--- POTENCIA RECURSIVA ---\n");
    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente (inteiro >= 0): ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("Erro: O expoente deve ser maior ou igual a zero!\n");
        return 1;
    }

    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    return 0;
}