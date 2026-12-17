#ifndef PILHAS_H
#define PILHAS_H

#define PILHA_OK 0
#define PILHA_VAZIA -1
#define PILHA_SEM_MEMORIA -2
#define PILHA_INVALIDA -3 

typedef struct pilha *Pilha;

Pilha pilha_criar(void);

Pilha push(Pilha p, int n);

int pilha_pop(Pilha p, int *valor);

int pilha_peek(Pilha p, int *valor);

int pilha_vazia(Pilha p);

void pilha_imprimir(Pilha p);

void pilha_libertar(Pilha *p);

void pilha_imprimir(Pilha p);

Pilha ordenar(Pilha p1);

#endif