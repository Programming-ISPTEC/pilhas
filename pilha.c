#include "pilha.h"

typedef struct no {
    int valor;
    struct no *prox;
} No;

struct pilha{
    No *top;
    int tamanho;
};

int is_empty(Pilha p){
    return (!p || !p->top) ? 0 : 1;
}

Pilha ordenar(Pilha *p){
    Pilha *aux = criar_pilha();

    int valor;
    while(!is_empty(p)){
        valor = pop(p);
        if(is_empty(aux))
            aux = push(aux, valor);
        else {
            while(!is_empty(aux) && peek(aux) > valor)
                p = push(p, pop(aux));
            aux = push(aux, valor);
        }
    }
    libertar(&p);
    return aux;
}