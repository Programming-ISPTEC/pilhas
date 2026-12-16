#include "pilha.h"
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

int pilha_vazia(Pilha p)
{
    return p == NULL || p->top == NULL;
}

Pilha pilha_ordenar(Pilha p1)
{
    if (p1 == NULL)
        return NULL;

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