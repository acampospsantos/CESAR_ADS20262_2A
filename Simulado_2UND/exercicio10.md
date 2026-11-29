# 📚 Questão 10

### Código:
```
int m[3][3] = { {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9} };
printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
```

### Análise Passo a Passo
Em C, a indexação de linhas e colunas começa em 0, e a expressão m[0][2] + m[1][1] + m[2][0] soma exatamente os elementos da diagonal secundária da matriz $3 \times 3$:
- m[0][2]: Linha 0 ({1, 2, 3}), coluna 2 $\rightarrow$ 3
- m[1][1]: Linha 1 ({4, 5, 6}), coluna 1 $\rightarrow$ 5
- m[2][0]: Linha 2 ({7, 8, 9}), coluna 0 $\rightarrow$ 7   

Somando os três valores: $3 + 5 + 7 = \mathbf{15}$
## Alternativa
Letra C)

## --> SEMPRE LEMBRAR QUE AS LINHAS E COLUNAS COMEÇAM NO INDICE 0 <--