# 📚 Questão 02

### Código:
```
int op = 2, t = 0;
switch (op) {
    case 1: t += 1;
    case 2: t += 2;
    case 3: t += 3; break;
    case 4: t += 4;
}
printf("%d\n", t);
```

### Respostas:
Em C, os rótulos case funcionam apenas como pontos de entrada dentro do bloco switch. Quando não há um comando break ao final de um caso, a execução continua sequencialmente pelos casos seguintes (comportamento chamado de fall-through):
1. Entrada no case 2 (op == 2): O case 1 é ignorado e a execução começa no case 2, somando 2 à variável t ($t = 0 + 2 = 2$).
2. Queda para o case 3 (fall-through): Como não existe break no case 2, o fluxo avança direto para o case 3, somando 3 ao valor atual de t ($t = 2 + 3 = 5$).
3. Parada no break: Logo após t += 3, o comando break; encerra o switch antes que o case 4 seja executado, fazendo com que o printf exiba 5. 

# Pegadinha
--> Não ter break nos cases