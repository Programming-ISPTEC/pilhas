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

int pop(Pilha p) { (void)p; return 0; }
int peek(Pilha p) { (void)p; return 0; }