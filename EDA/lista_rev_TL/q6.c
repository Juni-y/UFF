/*Q6) Defina uma função em C que, dada uma lista l qualquer, retorne, numa lista de saída,
os elementos ímpares e os elementos pares da lista l, na ordem em que os elementos
aparecem em l. Ao final da execução desta função, a lista resultante terá todos os
elementos da lista l (primeiro os ímpares, depois os pares, na ordem em que eles
aparecem em l), e a lista l continuará contendo os seus elementos. O protótipo da função
é o seguinte: TLSE* i_p (TLSE *l).*/

#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
    int info;
    struct lista *prox;
}TLSE;

void TLSE_imprime(TLSE *l){
  TLSE *p = l;
  while(p){
    printf("%d ", p->info);
    p = p->prox;
  } 
}

TLSE* TLSE_inicializa(void){
  return NULL;
}

TLSE* TLSE_ins_ini(TLSE *l, int elem){ //insere um novo nó no inicio da lista
  TLSE *novo = (TLSE *) malloc(sizeof(TLSE));
  novo->prox = l;
  novo->info = elem;
  return novo;
}

TLSE* i_p (TLSE *l){
    TLSE *q = l;
    TLSE *p = NULL, *i = NULL, *fp=NULL, *fi=NULL;

    while(q){
        if(q->info % 2 == 0){
            if(p==NULL){
                p = (TLSE*)malloc(sizeof(TLSE));
                p->info = q->info;
                fp = p;
            }

            else{
                fp->prox = (TLSE*)malloc(sizeof(TLSE));
                fp->prox->info = q->info;
                fp = fp->prox;
            }
        }

        else{
            if(i==NULL){
                i = (TLSE*)malloc(sizeof(TLSE));
                i->info = q->info;
                fi = i;
            }

            else{
                fi->prox = (TLSE*)malloc(sizeof(TLSE));
                fi->prox->info = q->info;
                fi = fi->prox;
            }
            
        }
        q = q->prox;
    }
    if(p==NULL) return i;
    if(i==NULL) return p;

    fp->prox = NULL;
    fi->prox = p;
    return i;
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
    TLSE *novo = i_p(l);
    TLSE_imprime(novo);

    return 0;
}