#ifndef PILHAS_H
#define PILHAS_H

typedef struct pilha *Pilha;

Pilha criar_pilha(void);

Pilha push(Pilha p, int n);

int pop(Pilha p);

int peek(Pilha p);

int pilha_vazia(Pilha p);

void libertar(Pilha *p);

Pilha ordenar(Pilha p1);

#endif