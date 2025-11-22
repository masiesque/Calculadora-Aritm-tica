#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fila.h"

Fila* criarFila(int capacidade) {
    Fila* f = malloc(sizeof(Fila));
    f->dados = malloc(capacidade * sizeof(char*));
    f->frente = f->tras = f->tamanho = 0;
    f->capacidade = capacidade;
    return f;
}

void enfileirar(Fila* f, char* elemento) {
    if (f->tamanho == f->capacidade) return;
    f->dados[f->tras++] = strdup(elemento);
    f->tamanho++;
}

char* desenfileirar(Fila* f) {
    if (f->tamanho == 0) return NULL;
    char* elem = f->dados[f->frente++];
    f->tamanho--;
    return elem;
}

int filaVazia(Fila* f) {
    return f->tamanho == 0;
}

void liberarFila(Fila* f) {
    for (int i = 0; i < f->tamanho; i++)
        free(f->dados[i]);
    free(f->dados);
    free(f);
}
