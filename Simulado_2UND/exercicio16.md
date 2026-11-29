# 📚 Questão 16

### Código:
```
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
```

### Análise Passo a Passo
Em C, a atribuição direta entre duas variáveis do mesmo tipo struct (b = a;) é perfeitamente válida e realiza uma cópia por valor de todos os campos para um espaço de memória independente:

- Inicialização (P a = {1, 2}, b;): Cria a estrutura a com a.x = 1 e a.y = 2, além da variável b.

- Cópia (b = a;): Os valores dos campos de a são copiados para b (b.x = 1 e b.y = 2), mas as duas variáveis permanecem independentes na memória.

- Alteração (b.x = 9;): Modifica apenas o campo x da estrutura b, mantendo a.x intacto com o valor 1.

- Impressão (printf("%d %d\n", a.x, b.x);): Exibe 1 seguido de 9.

## Alternativa
Letra C)