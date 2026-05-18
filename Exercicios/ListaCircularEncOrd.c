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
void cria_lista(No** l);
void insere_lista(No** pl, int n);
void libera_lista(No* l);
void mostra_elementos(No* l);
void remove_lista(No** l, int n);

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
            cria_lista(&p);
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
void cria_lista(No** l){
    (*l)=NULL;
    printf("\nLista criada!\n");
    return;
}

void insere_lista(No** l, int n){
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo)
    {
        novo->dado = n;
        
        if ((*l) == 0)
        {
           (*l)= novo;
           novo->prox = novo; 
        }
        else
        {
            No* aux;
            aux = (*l);
            if (novo->dado < (*l)->dado)
            {
                while (aux->prox != (*l))
                {
                    aux = aux->prox;
                }
                aux->prox = novo;
                novo->prox = (*l);
                (*l) = novo;
                return;
            }
            
            while (aux->prox != (*l) && aux->prox->dado < n)
            {
                aux = aux->prox;
            }
            novo->prox = aux->prox;
            aux->prox = novo;
        }  
    }
    
    
    
    
}

void libera_lista(No* l){
    No* aux;
    No* aux2;
    aux = l;
    aux2 = l;
    while (aux->prox != aux2){
        l = l->prox;
        free(aux);
        aux = l;
    }
    free(l);
}

void mostra_elementos(No* l){
    No* aux;
    aux = l;

    if(aux->prox == l)
    {
        printf("\nElemento: %d", aux->dado);
    }

    for(aux = l;aux->prox!=l; aux = aux->prox){
        printf("\nElemento: %d", aux->dado);
    }
}

void remove_lista(No** l, int n){
    No* aux;
    No* aux2;
    aux = (*l);

    //Primeiro Elemento
    if((*l)->dado == n){
        aux = (*l);
        if(aux->prox == (*l)) //Elemento Único
        {
            free(aux);
            (*l) = NULL;
            return;
        }
        
        while (aux->prox != (*l))
        {
            aux = aux->prox;
        }
        aux2 = aux->prox;
        aux->prox = aux2->prox;
        (*l) = aux2->prox;
        free(aux2);
        
    }

    while (aux->prox->dado != n)
    {
        aux = aux->prox;
        if (aux == (*l))
        {
            printf("Valor não encontrado.");
            return;
        }
        
    }
    aux2 = aux->prox;
    aux->prox = aux2->prox;
    free(aux2);

}