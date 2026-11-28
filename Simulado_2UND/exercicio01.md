# 📚 Questão 01

### Código:
```
int a = 8, b = 3;
if (a > 5)
    if (b > 5)
        printf("X\n");
else
    printf("Y\n");
printf("Z\n");
```

### Respostas:
1. if (a > 5): Como a = 8, a condição é verdadeira ($8 > 5$) e o fluxo entra no if interno.
2. if (b > 5): Como b = 3, a condição é falsa ($3 > 5$), desviando a execução para o seu else associado e imprimindo Y.
3. printf("Z\n");: Por estar fora do bloco condicional, é executado incondicionalmente logo depois, imprimindo Z.

## Justificativa
Em C, espaços e quebras de linha são completamente ignorados pelo compilador. A regra sintática da linguagem exige que um else sem chaves {} seja sempre vinculado ao if aberto mais próximo acima dele.

## Alternativa
Letra B)


# Pegadinha
--> Não ter chaves nos If's