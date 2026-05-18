#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Definicao de tipos

struct no {
    int dado;
    struct no* prox;
};

typedef struct no No;

//Prototipo de funcoes
void concat_listas(No** l1, No** l2);
No* cria_lista();
void insere_fim(No** l, int n);
void insere_inicio(No** pl, int n);
void libera_lista(No* l);
void mostra_elementos(No* l);
void remove_fim(No** l);
void remove_inicio(No** l);

//Main
int main(){
    int i, n;
    No* p;
    
    do
    {
        printf("\nDigite qual opreacao deseja realizar:\n1.Criar a lista\n2.Inserir no inicio\n3.Mostar elementos da lista\n0.Sair\n");
        scanf("%d", &i);

        if (i==1)
        {
            p = cria_lista();
        }

        if (i==2)
        {
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d",&n);
            insere_inicio(&p,n);
        }

        if (i==3)
        {
            mostra_elementos(p);
        }

        if (i==0)
        {
            libera_lista(p);
        }
        
        
        
    } while (i!=0);
    

    return 0;
}

//Funcoes
void concat_listas(No** l1, No** l2){  //Concatena as duas listas, retornando em l1 a lista inteira e l2 fica vazia
    No* aux;
    aux = (*l1);
    while (aux->prox != 0)
    {
        aux = aux->prox;
    }

    aux->prox = (*l2);
    (*l2) = 0;
}


No* cria_lista(){
    printf("\nLista criada!\n");
    return NULL;
}

void insere_fim(No** l, int n){
    No* aux;
    No* novo;

    if ((*l) == 0)
    {
        novo = (No*)malloc(sizeof(No));
        novo->dado = n;
        novo->prox = 0;
        (*l) = novo;
    }
    else{
        aux = *l;

        do
        {
            aux = aux ->prox;
        } while (aux->prox == 0);

        novo = (No*)malloc(sizeof(No));
        novo->dado = n;
        novo->prox = 0;
        aux->prox = novo;
    }

}

void insere_inicio(No** pl, int n){
    //cria o novo nó
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo == 0)
    {
       printf("\nFalha na alocacao. Encerrando a funcao.");
       return;
    }
    
    //preenche a celula vazia
    novo->dado = n;
    novo->prox = *pl;
    *pl = novo;
}

void libera_lista(No* l){
    No* aux;

    while (l != NULL){
        aux = l;
        l = l->prox;
        free(aux);
    }
}

void mostra_elementos(No* l){
    No* aux;

    for(aux = l;aux!=NULL; aux = aux->prox){
        printf("\nElemento: %d", aux->dado);
    }
}

void remove_fim(No** l){
    No* aux;
    No* aux2;

    if(*l == 0){
        printf("Lista vazia. Nao tem o que remover");
        return;
    }

    aux = (*l);

    if(aux->prox == 0){
        free(aux);
    }

    while (aux->prox->prox != 0)
    {
        aux = aux->prox;
    }
    
    aux2 = aux->prox;
    aux->prox = 0;
    free(aux2);
}

void remove_inicio(No** l){
    No* aux;

    if(*l == 0){
        printf("Lista vazia. Nao tem o que remover");
        return;
    }

    aux = (*l);
    (*l) = (*l)->prox;
    free(aux);
}
