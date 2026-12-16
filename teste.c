#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "pilha.h"

void testar_push(void) {
    printf(">> 1. A testar 'push'...\n");

    Pilha p = pilha_criar();
    assert(p != NULL);
    assert(pilha_vazia(p)); // Começa vazia

    // Caso Limite 1: Inserir numa pilha vazia (primeiro elemento)
    p = push(p, 10);
    assert(p != NULL);
    assert(!pilha_vazia(p)); // Já não está vazia

    // Inserir múltiplos elementos
    p = push(p, 20);
    p = push(p, 30);
    assert(!pilha_vazia(p));

    // Caso Limite 2: Passar pilha nula (deve proteger e retornar NULL)
    assert(push(NULL, 99) == NULL);

    pilha_libertar(&p);
    printf("   [OK] Todos os testes de 'push' passaram!\n\n");
}

/* -------------------------------------------------------------
 * 2. TESTES DA FUNÇÃO: pilha_imprimir
 * ------------------------------------------------------------- */
void testar_imprimir(void) {
    printf(">> 2. A testar 'pilha_imprimir'...\n");

    Pilha p = pilha_criar();

    // Caso Limite 1: Imprimir pilha vazia
    printf("   -> Pilha vazia: ");
    pilha_imprimir(p);

    // Caso Limite 2: Imprimir pilha com 1 elemento
    p = push(p, 100);
    printf("   -> Com 1 elemento: ");
    pilha_imprimir(p);

    // Caso Normal: Imprimir com múltiplos elementos
    p = push(p, 200);
    p = push(p, 300);
    printf("   -> Com 3 elementos (Topo deve ser 300): ");
    pilha_imprimir(p);

    // Caso Limite 3: Passar ponteiro nulo (não deve dar erro/crash)
    printf("   -> Passando NULL: ");
    pilha_imprimir(NULL);

    pilha_libertar(&p);
    printf("   [OK] Testes visuais de 'pilha_imprimir' concluidos!\n\n");
}

void testar_libertar(void) {
    printf(">> 3. A testar 'pilha_libertar'...\n");

    // Caso Limite 1: Ponteiro já nulo (seguro contra crash)
    Pilha p_nula = NULL;
    pilha_libertar(&p_nula);
    pilha_libertar(NULL);

    // Caso Limite 2: Libertar pilha vazia
    Pilha p_vazia = pilha_criar();
    assert(pilha_vazia(p_vazia));
    pilha_libertar(&p_vazia);
    assert(p_vazia == NULL); // O ponteiro tem de ficar a NULL

    // Caso Limite 3: Libertar pilha com 1 elemento
    Pilha p_um = pilha_criar();
    p_um = push(p_um, 50);
    pilha_libertar(&p_um);
    assert(p_um == NULL);

    // Caso Normal: Libertar pilha com vários elementos
    Pilha p = pilha_criar();
    p = push(p, 1);
    p = push(p, 2);
    p = push(p, 3);
    p = push(p, 4);
    assert(!pilha_vazia(p));

    pilha_libertar(&p);
    assert(p == NULL); // Confirma que foi libertada e colocada a NULL

    printf("   [OK] Todos os testes de 'pilha_libertar' passaram!\n\n");
}


int main(void) {
    printf("====================================================\n");
    printf("       TESTES DAS MINHAS FUNÇÕES (ELEMENTO B)       \n");
    printf("====================================================\n\n");

    testar_push();
    testar_imprimir();
    testar_libertar();

    printf("====================================================\n");
    printf(" PARABÉNS: Todas as tuas funções passaram a 100%%!  \n");
    printf("====================================================\n");

    return 0;
}