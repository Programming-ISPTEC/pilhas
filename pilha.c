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
    if (p1 == NULL)
        return NULL;

    Pilha aux = pilha_criar(); /* c) cria a pilha auxiliar */
    if (aux == NULL)
        goto erro;

    int x, topo;

    while (!pilha_vazia(p1)) {                      
        /* d) enquanto p1 tiver elementos, */
        pilha_pop(p1, &x); /*    remove x de p1               */

        /* e) se a auxiliar não estiver vazia, compara o topo dela com x;
         *    enquanto o topo for MAIOR que x, remove-o da auxiliar e
         *    insere-o em p1. Com a auxiliar vazia, pilha_peek devolve
         *    PILHA_VAZIA e o ciclo não arranca: x entra logo na auxiliar. */
        while (pilha_peek(aux, &topo) == PILHA_OK && topo > x)
        {
            pilha_pop(aux, &topo);
            if (pilha_push(p1, topo) != PILHA_OK)
                goto erro;
        }

        /* f) o topo da auxiliar já não é maior que x: insere x na auxiliar. */
        if (pilha_push(aux, x) != PILHA_OK)
            goto erro;
    }

    /* g) p1 ficou vazia e os elementos ordenados estão na auxiliar.
     *    Libertamos p1, que já está vazia. */
    pilha_libertar(&p1);
    return aux;

erro:
    pilha_libertar(&aux); /* seguro se aux for NULL */
    pilha_libertar(&p1);
    return NULL;
}

int numAleatorios(Pilha p, int n){
    if((n < 1) || (n > 1000)) return PILHA_INVALIDA;
    for(int i=0;i<n;i++){
        int j = pilha_push(p, rand() % 1000 + 1); 
        if(j != PILHA_OK) return j;
    }
    return PILHA_OK;
}