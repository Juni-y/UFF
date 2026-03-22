/*menor elemento da árvore: TAB* menor(TAB *a);*/

/*maior elemento da árvore: TAB* maior(TAB *a);*/

#include <string.h>
#include "TAB.h"

TAB* TAB_menor(TAB *a){
    TAB *menor_inf = a;

    if(a->esq){
        TAB* inf_esq = TAB_maior(a->esq);
        if(inf_esq->info < menor_inf->info)
            menor_inf = inf_esq;
    }       

    if(a->dir){
        TAB *inf_dir = TAB_maior(a->dir);
        if(inf_dir->info < menor_inf->info)
            menor_inf = inf_dir;
    }
    
    return menor_inf;
}

int main(void){
    int no, pai;
    printf("Digite a raiz da arvore... ");
    scanf("%d", &no);
    TAB *a = TAB_cria(no, NULL, NULL), *resp;
    char repete;
    do{
        char lado[2];
        printf("Quer continuar inserindo nos na árvore (digite N ou n para parar)? ");
        scanf(" %c", &repete);
        if((repete == 'N') || (repete == 'n')) break;
        printf("Digite o pai (que deve existir), o filho a ser inserido na arvore e a posição E(ESQ) ou D(DIR)... ");
        scanf("%d%d%s", &pai, &no, lado);
        resp = TAB_busca(a, pai);
        if(!resp){
            TAB_libera(a);
            return 0;
        }
        if(strcmp(lado, "E") == 0) resp->esq = TAB_cria(no, NULL, NULL);
        else resp->dir = TAB_cria(no, NULL, NULL);
    }while(1);
    TAB_imp_ident(a);
    printf("\n");

    TAB*maior = TAB_menor(a);
    printf("O maior elemento é %d", maior->info);
    return 0;
}