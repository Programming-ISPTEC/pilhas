#include "pilha.h"
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *prox;
} No;

struct pilha{
    No *top;
    int tamanho;
};

Pilha pilha_criar(void)
{
    Pilha p = malloc(sizeof(*p));
    if (p == NULL)
        return NULL;
    p->top = NULL;
    p->tamanho = 0;
    return p;
}

int pilha_vazia(Pilha p){
    return p == NULL || p->top == NULL;
}

Pilha ordenar(Pilha p1){
    Pilha aux = pilha_criar();

    int valor;
    while(!pilha_vazia(p1)){
        valor = pop(p1);
        if(pilha_vazia(aux))
            aux = push(aux, valor);
        else {
            while(!pilha_vazia(aux) && peek(aux) > valor)
                p1 = push(p1, pop(aux));
            aux = push(aux, valor);
        }
    }
    pilha_libertar(&p1);
    return aux;
}

int peek(Pilha p){
    if (p->top){
        int x = p->top->valor;
        return x;
    } else printf("\nErro: O topo da lista está vazio.\n");
}