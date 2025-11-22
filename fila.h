#ifndef FILA_H
#define FILA_H

typedef struct {
    char** dados;
    int frente, tras, tamanho, capacidade;
} Fila;

//funções:
Fila* criarFila(int capacidade);
void enfileirar(Fila* f, char* elemento);
char* desenfileirar(Fila* f);
int filaVazia(Fila* f);
void liberarFila(Fila* f);

#endif
