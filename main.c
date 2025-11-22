#include <stdio.h>
#include<stdlib.h>
#include <string.h>
#include "validador.h"
#include "infixaParaPosfixa.h"
#include "avaliadorPosfixa.h"
#include "fila.h"

int main() 
{
    int options;
    char expr[200];

    do {
        printf("\n|=== CALCULADORA ===|\n");
        printf("|     0 - Sair      |\n");
        printf("|     1 - Calcular  |\n");
        printf("|===================|\n");
        printf("Escolha: \n");
        scanf("%d", &options);
        getchar(); 

        if (options == 0) {
            printf("Saindo...\n");
            break;
        } 
        else if (options == 1) {
            printf("Digite a expressão: ");
            fgets(expr, sizeof(expr), stdin);
            expr[strcspn(expr, "\n")] = '\0'; 

            if (!validarExpressao(expr)) {
                printf("Expressão inválida!\n");
                continue; 
            }

            Fila* posfixa = converterParaPosfixa(expr);
            int erroDivZero = 0;
            double resultado = avaliarPosfixa(posfixa, &erroDivZero);

            if (erroDivZero)
                printf("Erro: divisão por zero!\n");
            else
                printf("Resultado: %.2f\n", resultado);

            liberarFila(posfixa);
        } 
        else {
            printf("Opção inválida...\n");
        }

    } while (options != 0);

    return 0;
}
