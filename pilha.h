#ifndef PILHA_H
#define PILHA_H

/* Códigos de retorno */
#define PILHA_OK 0
#define PILHA_VAZIA -1 /* operação impossível numa pilha vazia */
#define PILHA_SEM_MEMORIA -2
#define PILHA_INVALIDA -3 /* ponteiro NULL */

#define PILHA_OK 0
#define PILHA_VAZIA -1
#define PILHA_SEM_MEMORIA -2
#define PILHA_INVALIDA -3 

typedef struct pilha *Pilha;

/* Cria uma pilha vazia. Devolve NULL se não houver memória. */
Pilha pilha_criar(void);

/* Insere 'valor' no topo. Devolve PILHA_OK, PILHA_INVALIDA (p NULL)
 * ou PILHA_SEM_MEMORIA. */
int pilha_push(Pilha p, int valor);

/* Remove o elemento do topo e guarda-o em *valor.
 * Devolve PILHA_OK, PILHA_VAZIA (sem alterar *valor) se a pilha estiver
 * vazia, ou PILHA_INVALIDA (p ou valor NULL). */
int pilha_pop(Pilha p, int *valor);

/* Lê o topo para *valor SEM o remover.
 * Devolve PILHA_OK, PILHA_VAZIA (sem alterar *valor) se a pilha estiver
 * vazia, ou PILHA_INVALIDA (p ou valor NULL). */
int pilha_peek(Pilha p, int *valor);

/* 1 se a pilha estiver vazia (ou for NULL), 0 caso contrário. */
int pilha_vazia(Pilha p);

/* Número de elementos (0 se p for NULL). */
int pilha_tamanho(Pilha p);

/* Imprime a pilha do topo para a base. */
void pilha_imprimir(Pilha p);

/* Liberta todos os nós e a própria pilha; põe *p a NULL. */
void pilha_libertar(Pilha *p);

/* Ordena a pilha por ordem crescente (topo = maior).
 * A pilha original é libertada; devolve a pilha ordenada (ou NULL se
 * não houver memória). */
Pilha pilha_ordenar(Pilha p1);

#endif