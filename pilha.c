#include "pilha.h"
#include <stdio.h>
#include <stdlib.h>

typedef struct no
{
    int valor;
    struct no *prox;
} No;

struct pilha
{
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

int pilha_push(Pilha p, int valor)
{
    if (p == NULL)
        return PILHA_INVALIDA;

    No *novo = malloc(sizeof(No));
    if (novo == NULL)
        return PILHA_SEM_MEMORIA;

    novo->valor = valor;
    novo->prox = p->top;
    p->top = novo;
    p->tamanho++;

    return PILHA_OK;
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

int pilha_tamanho(Pilha p)
{
    return p ? p->tamanho : 0;
}

int pilha_vazia(Pilha p){
    return p == NULL || p->top == NULL;
}

int pilha_pop(Pilha p, int *valor){
    if(p && valor != NULL){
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
    if (p && valor != NULL){
        if(p->top){
            *valor = p->top->valor;
            return PILHA_OK;
        } else return PILHA_VAZIA;
    }
    return PILHA_INVALIDA;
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

Pilha pilha_ordenar(Pilha p1){
    Pilha aux = pilha_criar(); /* 1) pilha auxiliar */
    if (aux == NULL)
        return NULL;

    int x, topo;

    while (!pilha_vazia(p1))
    { /* 2) enquanto p1 tiver elementos */
        /* Remover o elemento do topo de p1. */
        pilha_pop(p1, &x);

        /* 3) Enquanto o topo da auxiliar for MAIOR que x, devolve-o a p1.
         *    Se a auxiliar estiver vazia, peek devolve PILHA_VAZIA
         *    e o ciclo não arranca: x entra logo na auxiliar. */
        while (pilha_peek(aux, &topo) == PILHA_OK && topo > x)
        {
            pilha_pop(aux, &topo);
            /* push pode falhar por falta de memória. */
            if (pilha_push(p1, topo) != PILHA_OK)
                goto erro;
        }

        /* 4) O topo da auxiliar é <= x (ou está vazia): x pode entrar. */
        /* push pode falhar por falta de memória. */
        if (pilha_push(aux, x) != PILHA_OK)
            goto erro;
    }

    /* 5) p1 está vazia; os elementos ordenados estão em aux.
     *    Libertar a estrutura da p1 original (os nós já foram movidos). */
    pilha_libertar(&p1);
    return aux;

erro:
    /* Limpeza em caso de falha de alocação: libertar as duas pilhas
     * e devolver NULL. */
    pilha_libertar(&p1);
    pilha_libertar(&aux);
    return NULL;
}
