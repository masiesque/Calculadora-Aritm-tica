#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "pilha.h"
#include "fila.h"
#include "avaliadorPosfixa.h"

double avaliarPosfixa(Fila* posfixa, int* erroDivZero) {
    Pilha* valores = criarPilha(100);

    while (!filaVazia(posfixa)) {
        char* token = desenfileirar(posfixa);

        if (strchr("+-*/^", token[0]) && strlen(token) == 1) {
            double b = pop(valores);
            double a = pop(valores);
            double resultado = 0;

            switch (token[0]) {
                case '+': resultado = a + b; break;
                case '-': resultado = a - b; break;
                case '*': resultado = a * b; break;
                case '/':
                    if (b == 0) {
                        *erroDivZero = 1;
                        liberarPilha(valores);
                        return 0;
                    }
                    resultado = a / b; break;
                case '^': resultado = pow(a, b); break;
            }
            push(valores, resultado);
        } else {
            push(valores, atof(token));
        }
        free(token);
    }

    double res = pop(valores);
    liberarPilha(valores);
    return res;
}
