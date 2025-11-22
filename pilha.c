#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"

Pilha* criarPilha(int capacidade) {
    Pilha* p = malloc(sizeof(Pilha));
    p->dados = malloc(capacidade * sizeof(double));
    p->topo = -1;
    p->capacidade = capacidade;
    return p;
}

void push(Pilha* p, double valor) {
    if (p->topo == p->capacidade - 1) return;
    p->dados[++p->topo] = valor;
}

double pop(Pilha* p) {
    if (p->topo == -1) return 0;
    return p->dados[p->topo--];
}

double topo(Pilha* p) {
    return p->dados[p->topo];
}

int pilhaVazia(Pilha* p) {
    return p->topo == -1;
}

void liberarPilha(Pilha* p) {
    free(p->dados);
    free(p);
}
