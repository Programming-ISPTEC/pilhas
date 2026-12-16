#include <stdio.h>
#include "pilha.h"

int main(){
    
    Pilha p = pilha_criar();

    if(p){

        do{

            printf("\n=====MENU=====\n"); 
            printf("\n1 - Inserir elementos\n");
            printf("\n2 - Mostrar pilha\n");
            printf("\n3 - Ordenar\n");
            printf("\n0 - Sair\n");

            int op,n;
            scanf("%d",&op);

            switch (op){
                case 1:
                    printf("Quantos elementos quer inserir: ");
                    scanf("%d",&n);
                    while (n > 0){
                        int v;
                        scanf("%d",&v);
                        p = push(p,v);
                        n--;
                    }
                    break;
            
                case 2:
                    pilha_imprimir(p);
                    break;

                case 3:
                    p = ordenar(p);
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

    pilha_libertar(&p);

    return 0;
}