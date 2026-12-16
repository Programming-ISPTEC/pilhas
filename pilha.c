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

int pilha_pop(Pilha p, int *valor){
    if(p){
        if(p->top){
            No *aux = p->top;
            *valor = aux->valor;
            p->top = aux->prox;
            free(aux);
            p->tamanho--;
            return PILHA_OK;
        } else return PILHA_VAZIA;
    } else return PILHA_INVALIDA;
}

int pilha_peek(Pilha p, int *valor){
    if(p->top){
        *valor = p->top->valor;
        return PILHA_OK;
    } else return PILHA_INVALIDA;
}
