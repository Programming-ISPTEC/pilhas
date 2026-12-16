#ifndef PILHAS_H
#define PILHAS_H

typedef struct pilha *Pilha;

Pilha pilha_criar(void);

Pilha push(Pilha p, int n);

int pop(Pilha p);

int peek(Pilha p);

int pilha_vazia(Pilha p);

void pilha_imprimir(Pilha p);

void pilha_libertar(Pilha *p);

Pilha ordenar(Pilha p1);

#endif