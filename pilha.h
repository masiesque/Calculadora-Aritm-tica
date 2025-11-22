#ifndef PILHA_H
#define PILHA_H

typedef struct {
    double* dados;
    int topo;
    int capacidade;
} Pilha;

//funções:
Pilha* criarPilha(int capacidade);
void push(Pilha* p, double valor);
double pop(Pilha* p);
double topo(Pilha* p);
int pilhaVazia(Pilha* p);
void liberarPilha(Pilha* p);

#endif
