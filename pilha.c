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

int pilha_vazia(Pilha p){
    return p == NULL || p->top == NULL;
}

Pilha ordenar(Pilha p1){
    Pilha *aux = criar_pilha();

    int valor;
    while(!is_empty(p1)){
        valor = pop(p1);
        if(is_empty(aux))
            aux = push(aux, valor);
        else {
            while(!is_empty(aux) && peek(aux) > valor)
                p1 = push(p1, pop(aux));
            aux = push(aux, valor);
        }
    }
    libertar(&p1);
    return aux;
}