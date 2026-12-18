#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "pilha.h"

int numAleatorios(Pilha p, int n){

    srand((unsigned)time(NULL));
    
    if((n < 1) || (n > 1000)) return PILHA_INVALIDA;
    for(int i=0;i<n;i++){
        int j = pilha_push(p, rand() % 1000 + 1); 
        if(j != PILHA_OK) return j;
    }
    return PILHA_OK;
}

int main(){
    Pilha p = pilha_criar();
    if (p == NULL) {
        printf("Erro: A pilha não foi criada correctamente.\n");
        return 1;
    }

    int op = -1, valor;
    do {
        printf("\n===== PILHA DE INTEIROS (%d elementos) =====\n", pilha_tamanho(p));
        printf("1 - Empilhar\n");
        printf("2 - Desempilhar\n");
        printf("3 - Mostrar pilha\n");
        printf("4 - Ordenar\n");
        printf("5 - Preencher com valores aleatórios\n");
        printf("0 - Sair\n");
        printf("Opção: ");
        scanf("%d", &op);
        int n;

        switch (op) {
        case 1:
            printf("Quantos elementos quer empilhar: ");
            scanf("%d", &n);
            for (int i = 0; i < n; i++) {
                printf("Valor [%d]: ", i + 1);
                scanf("%d", &valor);
                if (pilha_push(p, valor) == PILHA_OK) printf("%d empilhado.\n", valor);
                else printf("Erro: Sem memória.\n");
            }
            break;

        case 2:
            if (pilha_pop(p, &valor) == PILHA_OK) printf("Removido: %d\n", valor);
            else printf("A pilha está vazia.\n");
            break;

        case 3:
            pilha_imprimir(p);
            break;

        case 4:
            p = pilha_ordenar(p);
            if (p == NULL) printf("Erro ao ordenar: Sem memória.");
            printf("Pilha ordenada (maior no topo, menor na base):\n");
            pilha_imprimir(p);
            break;

        case 5:
            printf("Quantos valores (1 a 1000)? : ");
            scanf("%d", &n);
            int val = numAleatorios(p,n);
            if(val == PILHA_INVALIDA) {printf("[Digite um numero no intervalo de 1 a 1000]");}
            else if(val == PILHA_OK) {printf("[Valores inseridos com sucesso]");}
            else {printf("[Erro na inserção de valores]");}
            break;
        case 0:
            printf("Adeus...");
            break;
        default:
            printf("Digite uma opção valida!!");
            break;
        }
    } while (op != 0);

    pilha_libertar(&p);

    return 0;
}