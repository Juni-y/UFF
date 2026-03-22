/*Q4) Implemente uma função que copie uma lista. A lista original deve permanecer
inalterada. O protótipo da função é o seguinte: TLSE *copia (TLSE *l).*/

#include <stdio.h>
#include <stdlib.h>
#include "TLSE.h"

TLSE* copia(TLSE *l){
    if(l==NULL) return NULL;

    TLSE* novo = (TLSE*)malloc(sizeof(TLSE)); 
    novo->info = l->info;

    novo->prox = copia(l->prox);
    
    return novo;
}

int main(void){
    TLSE* l = TLSE_inicializa();
    int x;
    printf("Insira um inteiro: ");
    scanf("%d", &x);
    do{
        l = TLSE_ins_ini(l, x);
        printf("Insira um inteiro: ");
        scanf("%d", &x);
    }while(x>0);
    printf("Imprime l: ");
    TLSE_imp_rec(l);
    TLSE *novo = copia(l);
    printf("\nImprime novo: ");
    TLSE_imp_rec(novo);
    return 0;
}