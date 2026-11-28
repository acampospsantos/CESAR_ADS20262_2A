# 📚 Questão 05

### Código:
```
int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
```

### Análise Passo a Passo
A função f(n) realiza o somatório recursivo de n até 1 (note o operador de soma +, e não multiplicação *, o que a diferencia do fatorial).
1. Empilhamento das chamadas (ida até o caso base):
- $f(4) = 4 + f(3)$
- $f(3) = 3 + f(2)$
- $f(2) = 2 + f(1)$
- $f(1) = 1$ (atinge o caso base if (n <= 1) return 1;)
2. Desempilhamento e resolução (retorno dos valores):
- $f(2) = 2 + 1 = 3$
- $f(3) = 3 + 3 = 6$
- $f(4) = 4 + 6 = \mathbf{10}$ 

## Alternativa
Letra A)