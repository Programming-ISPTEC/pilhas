#include "pilha.h"
#include <stdio.h>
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

Pilha push(Pilha p, int n) {
    if (p == NULL)
        return NULL;

    No *novo = malloc(sizeof(No));
    if (novo == NULL)
        return NULL;

    novo->valor = n;
    novo->prox = p->top;
    p->top = novo;
    p->tamanho++;

    return p;
}

void pilha_imprimir(Pilha p) {
    if (pilha_vazia(p)) {
        printf("[Pilha vazia]\n");
        return;
    }

    No *atual = p->top;
    printf("Topo -> ");
    while (atual != NULL) {
        printf("[%d]", atual->valor);
        if (atual->prox != NULL)
            printf(" -> ");
        atual = atual->prox;
    }
    printf(" -> Base\n");
}


int pilha_vazia(Pilha p){
    return p == NULL || p->top == NULL;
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
    if(p){
        if(p->top){
            *valor = p->top->valor;
            return PILHA_OK;
        } else return PILHA_VAZIA;
    } else return PILHA_INVALIDA;
}

void pilha_libertar(Pilha *p) {
    if (p == NULL || *p == NULL) return;

    while (!pilha_vazia(*p)) {
        No *temp = (*p)->top;
        (*p)->top = temp->prox;
        free(temp);
    }
    
    free(*p);
    *p = NULL;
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
