# 📚 Questão 10

### Código:
```
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
```

### Análise Passo a Passo
Em C, as strings são encerradas pelo caractere terminador nulo ('\0'), e as funções da biblioteca <string.h> utilizam esse marcador para localizar o fim do texto:
- Inicialização (char s[20] = "PROVA";): Armazena os 5 caracteres 'P', 'R', 'O', 'V', 'A' seguidos de '\0' na posição 5, deixando espaço livre suficiente no vetor de 20 posições.
- Concatenação (strcat(s, "2026");): Localiza o '\0' de "PROVA", sobrescreve-o com '2', copia '0', '2', '6' e adiciona um novo '\0' ao final, formando "PROVA2026".
- Comprimento (strlen(s)): Conta quantos caracteres existem antes do terminador nulo '\0' (sem incluí-lo na contagem). Como "PROVA2026" possui 9 caracteres, strlen(s) retorna 9.

## Alternativa
Letra B)