#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "pilha.h"

void testar_push_e_pop(void) {
    printf(">> 1. A testar 'pilha_push' e 'pilha_pop'...\n");

    Pilha p = pilha_criar();
    assert(p != NULL);
    assert(pilha_vazia(p));
    assert(pilha_tamanho(p) == 0);

    // Caso Limite: pop e peek em pilha vazia
    int valor = 0;
    assert(pilha_pop(p, &valor) == PILHA_VAZIA);
    assert(pilha_peek(p, &valor) == PILHA_VAZIA);

    // Inserir elementos (deve retornar PILHA_OK)
    assert(pilha_push(p, 10) == PILHA_OK);
    assert(pilha_push(p, 20) == PILHA_OK);
    assert(pilha_push(p, 30) == PILHA_OK);
    assert(pilha_tamanho(p) == 3);
    assert(!pilha_vazia(p));

    // Testar LIFO com pop
    assert(pilha_pop(p, &valor) == PILHA_OK && valor == 30);
    assert(pilha_pop(p, &valor) == PILHA_OK && valor == 20);
    assert(pilha_pop(p, &valor) == PILHA_OK && valor == 10);
    assert(pilha_vazia(p));

    // Caso Limite: argumentos nulos
    assert(pilha_push(NULL, 10) == PILHA_INVALIDA);
    assert(pilha_pop(NULL, &valor) == PILHA_INVALIDA);

    pilha_libertar(&p);
    printf("   [OK] Testes de push e pop passaram com sucesso!\n\n");
}

void testar_imprimir(void) {
    printf(">> 2. A testar 'pilha_imprimir'...\n");

    Pilha p = pilha_criar();
    printf("   -> ");
    pilha_imprimir(p); // Deve imprimir [Pilha vazia]

    pilha_push(p, 100);
    pilha_push(p, 200);
    printf("   -> ");
    pilha_imprimir(p); // Topo -> [200] -> [100] -> Base

    pilha_libertar(&p);
    printf("   [OK] Testes de impressao concluidos!\n\n");
}

void testar_libertar(void) {
    printf(">> 3. A testar 'pilha_libertar'...\n");

    Pilha p = pilha_criar();
    pilha_push(p, 1);
    pilha_push(p, 2);

    pilha_libertar(&p);
    assert(p == NULL); // Deve anular o ponteiro

    // Chamar de novo com NULL deve ser seguro
    pilha_libertar(&p);
    pilha_libertar(NULL);

    printf("   [OK] Teste de libertacao passou com sucesso!\n\n");
}

void testar_ordenar(void) {
    printf(">> 4. A testar 'pilha_ordenar'...\n");

    Pilha p = pilha_criar();
    pilha_push(p, 25);
    pilha_push(p, 10);
    pilha_push(p, 50);
    pilha_push(p, 5);

    // Ordenar (maior no topo, menor na base: 50 -> 25 -> 10 -> 5)
    p = pilha_ordenar(p);
    assert(p != NULL);

    int valor;
    assert(pilha_pop(p, &valor) == PILHA_OK && valor == 50);
    assert(pilha_pop(p, &valor) == PILHA_OK && valor == 25);
    assert(pilha_pop(p, &valor) == PILHA_OK && valor == 10);
    assert(pilha_pop(p, &valor) == PILHA_OK && valor == 5);
    assert(pilha_vazia(p));

    pilha_libertar(&p);
    printf("   [OK] Teste de ordenacao passou com sucesso!\n\n");
}

int main(void) {
    printf("====================================================\n");
    printf("     BATERIA DE TESTES AUTOMATIZADOS (TAD PILHA)     \n");
    printf("====================================================\n\n");

    testar_push_e_pop();
    testar_imprimir();
    testar_libertar();
    testar_ordenar();

    printf("====================================================\n");
    printf(" PARABÉNS: Todos os testes passaram a 100%%!       \n");
    printf("====================================================\n");

    return 0;
}