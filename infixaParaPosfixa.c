#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "pilha.h"
#include "fila.h"
#include "infixaParaPosfixa.h"

int prioridade(char op) {
    switch (op) {
        case '^': return 3;
        case '*': case '/': return 2;
        case '+': case '-': return 1;
        default: return 0;
    }
}

Fila* converterParaPosfixa(const char* expr) {
    Pilha* operadores = criarPilha(100);
    Fila* saida = criarFila(100);

    
    char token[20];//string;
    int j = 0, tam = strlen(expr);

    for (int i = 0; i < tam; i++) {
        char c = expr[i];

        if (isspace(c)) continue; 

        
        if (isdigit(c) || (c == '-' && (i == 0 || strchr("(+-*/^", expr[i-1])) && isdigit(expr[i+1]))) {
            j = 0;
            token[j++] =c ;
            while (isdigit(expr[i + 1]) || expr[i + 1] == '.') {
                token[j++] = expr[++i];
            }
            token[j] = '\0';
            enfileirar(saida, token);
        }
        else if (c == '(') push(operadores, c);
        else if (c == ')') {
            while (!pilhaVazia(operadores) && topo(operadores) != '(')
                enfileirar(saida, (char[]){ (char)pop(operadores), '\0' });
            pop(operadores);
        }
        else if (strchr("+-*/^", c)) {
            while (!pilhaVazia(operadores) && prioridade(topo(operadores)) >= prioridade(c))
                enfileirar(saida, (char[]){ (char)pop(operadores), '\0' });
            push(operadores, c);
        }
    }

    while (!pilhaVazia(operadores))
        enfileirar(saida, (char[]){ (char)pop(operadores), '\0' });

    liberarPilha(operadores);
    return saida;
}

