/*descubra a quantidade de nós internos: int ni(TAB *a);*/

/*ache a quantidade de nós folha: int nf(TAB *a);*/

#include "TAB.h"
#include <string.h>

int nf(TAB *a){
    if(a){
        if((a->esq != NULL) || (a->dir != NULL))
            return 1 + nf(a->esq)+nf(a->dir);
        else
            return 0;
    }
    else return 0;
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
    int n = nf(a);
    printf("O numero de folhas  eh: %d", n);
    TAB_libera(a);
    return 0;
}