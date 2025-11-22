#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "validador.h"

int validarExpressao(const char* expr) {
    int parenteses = 0;
    int tam = strlen(expr);

    for (int i = 0; i < tam; i++) {
        char c = expr[i];

        if (c == '(') parenteses++;
        if (c == ')') parenteses--;

        if (parenteses < 0) return 0;//sempre tem q dar 0 independente. isso verifica se um parenteses foi aberto e outro foi fechado;


        if (strchr("+-*/^", c) && strchr("+-*/^", expr[i + 1])) return 0;//nao pode haver 2 operadores em sequencia;

        
        if (isdigit(c) && expr[i + 1] == '(') return 0;//tem q haver algum operador entre o digito e o parenteses abrindo.
        if (c == ')' && isdigit(expr[i + 1])) return 0;//mesma regra se aplica entre parenteses fechando;
    }

    if (parenteses != 0) return 0;//sempre tem q dar 0 independente. isso verifica se um parenteses foi aberto e outro foi fechado;
    return 1;//caso sem erro; (true);
}
