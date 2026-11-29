# 📚 Questão 17

### Código:
```
typedef union {
char c[8];
int i;
double d;
} Dado;
```

### Análise Passo a Passo
Diferente de uma struct (que soma o tamanho de todos os seus campos na memória), uma union compartilha o mesmo endereço inicial de memória entre todos os seus membros. Por isso, o tamanho total ocupado por uma união corresponde ao tamanho do seu maior membro (ajustado pelo alinhamento exigido pelo tipo mais restritivo):
- char c[8]: $8 \times 1\text{ byte} = 8\text{ bytes}$
- int i: $4\text{ bytes}$
- double d: $8\text{ bytes}$

Como o maior campo da união ocupa $8\text{ bytes}$ (e $8$ já é múltiplo do maior alinhamento exigido, que é o do double com $8\text{ bytes}$), sizeof(Dado) resulta em 8.

## Alternativa
Letra D)