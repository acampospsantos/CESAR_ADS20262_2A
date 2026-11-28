# 📚 Questão 05

### Código:
```
void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
```

### Análise Passo a Passo
Em C, a passagem de parâmetros de tipos simples (como int) ocorre sempre por valor. Isso significa que a função recebe apenas cópias dos valores originais, armazenadas em endereços de memória distintos:

1. Chamada troca(x, y): Os valores de x (3) e y (7) são copiados para os parâmetros locais a e b da função troca.

2. Troca interna: Dentro de troca, a variável auxiliar t permite inverter os valores das cópias (a passa a valer 7 e b passa a valer 3).

3. Encerramento da função: Ao chegar ao fim de troca, as variáveis locais a, b e t são descartadas da pilha de execução. As variáveis originais x e y da main() nunca foram alteradas, permanecendo com 3 e 7.

Nota: Para que a função modificasse diretamente x e y na main(), seria necessário passar os endereços de memória (troca(&x, &y)) e utilizar ponteiros (int *a, int *b).

## Alternativa
Letra D)

# Pegadinha
--> Para uma função trocar valores como oq imaginei nesse caso, é necessário passar os endereços de memória como parâmetro