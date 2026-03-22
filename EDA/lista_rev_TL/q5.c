/*Crie uma função em C que remova todas as ocorrências de um elemento numa lista.
Seu protótipo O protótipo desta função é o seguinte: TLSE* rto (TLSE* l, int elem).*/

#include <stdio.h>
#include <stdlib.h>
#include "TLSE.h"

TLSE* rto (TLSE* l, int elem){
    if(l==NULL) return NULL;

    if(l->info == elem){ //Caso 1: se o primeiro elem eh igual a x
        TLSE *p = l;
        l = l->prox;
        free(p);

        return rto(l->prox, elem); //continua a chamada recursiva
    }
    else{
        l->prox = rto(l->prox, elem);
        return l;
    }

}

int main(void){
    TLSE *l = TLSE_inicializa();
    int x;
    do{
        scanf("%d", &x);
        if(x <= 0) break;
        l = TLSE_ins_ini(l, x);
    }while(1);
    TLSE_imprime(l);
    printf("\n");
    int n;
    scanf("%d", &n);
    l = rto(l,n);
    TLSE_imprime(l);
    return 0;
}