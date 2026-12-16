#include <stdio.h>
#include "pilha.h"

int main(){
    
    Pilha p = pilha_criar();

    if(p){
        int op;
        scanf("%d",op);

        printf("\n=====MENU=====\n"); 
        printf("\n1 - Inserir elementos\n");
        printf("\n2 - Mostrar pilha\n");
        printf("\n3 - Ordenar\n");
        printf("\n0 - Sair\n");

        do{
            switch (op){
                case 1:
                    int n;
                    printf("Quantos elementos quer inserir: ");
                    scanf("%d",&n);
                    while (n != 0){
                        int v;
                        p = push(p,v);
                        n--;
                    }
                    break;
            
                case 2:
                    if(p->top != NULL){
                        pilha_imprimir(p);
                    } else {
                        printf("A pilha está vazia!");
                    }
                    break;

                case 3:
                    if(p->top != NULL && p->top->prox != NULL){
                        p = ordenar(p);
                    } else {
                        printf("A pilha está vazia ou tem apenas 1 elemento");
                    }
                    break;
                
                case 0:
                    break;
                
                default:
                    printf("Digite uma opção valida!!");
                    break;
            }
        } while (op != 0);
    } else {
        printf("Erro: A pilha não foi criada correctamente");
    }

    return 0;
}