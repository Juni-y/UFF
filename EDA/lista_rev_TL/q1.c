/*Considerando as seguintes declarações de lista encadeada:

typedef struct lista{
int info;
struct lista *prox;
}TLSE;

Escreva uma função em C que, dada uma lista l qualquer, inverta os elementos de l. O
protótipo da função de inversão é o seguinte: void inverte (TLSE* l).*/

#include <stdio.h>
#include <stdlib.h>
#include "TLSE.c"

typedef struct lista{
    int info;
    struct lista *prox;
}TLSE;

TLSE* inverte_aux (TLSE* l){
    TLSE *p=l, *q=l, *ant=NULL;

    while(q){
        p=p->prox;
        q->prox = ant;
        ant = q;
        q = p;
    }
    l = ant;
    return l;
}

void inverte (TLSE** l){
    *l = inverte_aux(*l);
    return;
}

