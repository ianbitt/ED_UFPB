//Imports
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Definindo tipos
struct No{
    struct No* ant;
    int valor;
    struct No* prox;
};

struct LD{
    struct No* li;
    struct No* lf;
};

typedef struct No No;
typedef struct LD LD;

//Protótipo de Funções 
void concat_listas(LD* l1, LD* l2);
void cria_lista(LD* lista);
void insere_fim(LD* lista, int n);
void insere_inicio(LD* lista, int n);
void libera_lista(LD* lista);
void mostra_elementos(LD lista);
void remove_fim(LD* lista);
void remove_inicio(LD* lista);
void remove_meio(LD* lista);


int main(){
    LD lista;

    int i, n;
    
    do
    {
        printf("\n\n\nDigite qual opreacao deseja realizar:\n1.Criar a lista\n2.Inserir no fim\n3.Inserir no inicio\n5.Mostar elementos da lista\n6.Remover do fim\n7.Remover do inicio\n8.Remover do meio\n0.Sair\n");
        scanf("%d", &i);

        if (i==1)
        {
            cria_lista(&lista);
        }

        if (i==2)
        {
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d",&n);
            insere_fim(&lista,n);
        }

        if (i==3)
        {
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d",&n);
            insere_inicio(&lista,n);
        }
        

        if (i==5)
        {
            mostra_elementos(lista);
        }

        if (i==6)
        {
            remove_fim(&lista);
        }
        
        if (i==7)
        {
            remove_inicio(&lista);
        }
        
        if (i==8)
        {
            remove_meio(&lista);
        }
        
        if (i==0)
        {
            libera_lista(&lista);
        }
        
        
    } while (i!=0);
    

    return 0;
}

//Definindo Funções
void concat_listas(LD* l1, LD* l2){
    No* aux;
    aux = l1->lf;
    aux->prox = l2->li;
    aux->prox->ant = aux;
    l1->lf = l2->lf;
    l2->li = 0;
    l2->lf = 0;
}

void cria_lista(LD* lista){
    lista->li = 0;
    lista->lf = 0;
    printf("\nLista criada!\n");
}

void insere_fim(LD* lista, int n){
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo){
        novo->valor = n;
        novo->ant = lista->lf;
        novo->prox = 0;
        if (lista->lf){
            novo->ant->prox = novo;
            lista->lf = novo;
        }
        else{
            lista->lf = novo;
            lista->li = novo;
        }
    }
}

void insere_inicio(LD* lista, int n){
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo){
        novo->valor = n;
        novo->ant = 0;
        novo->prox = lista->li;

        if (lista->li){
            novo->prox->ant = novo;
            lista->li = novo;
        }
        else{
            lista->lf = novo;
            lista->li = novo;
        }
    }
}

void libera_lista(LD* lista){
    if (lista->li == 0 && lista->lf==0){
        printf("\nLista vazia.");
        return;
    }
    No* aux;
    No* aux2;
    aux = lista->li;

    while (aux != 0)
    {
        aux2 = aux;
        aux = aux->prox;
        free(aux2);
    }
}

void mostra_elementos(LD lista){
    if (lista.li == 0 && lista.lf==0){
        printf("\nLista vazia. Nao ha o que mostrar");
        return;
    }

    int i;
    printf("\nDeseja visualizar a lista começando do início(1) ou do final(2)? \n");
    scanf("%d",&i);

    switch (i)
    {
    case 1:
        for(No* aux = lista.li; aux!=0; aux = aux->prox){
            printf("\nElemento = %d", aux->valor);
        }
        break;
    case 2:
        for (No* aux = lista.lf; aux!= 0; aux = aux->ant){
            printf("\nElemento = %d", aux->valor);
        }
    default:
        break;
    } 
}

void remove_fim(LD* lista){
    if (lista->li == 0 && lista->lf==0){
        printf("\nLista vazia. Nao ha o que remover");
        return;
    }
    No* aux;

    if(lista->li == lista->lf){
        aux = lista->lf;
        lista->li = 0;
        lista->lf = 0;
    }
    else{
        aux = lista->lf;
        aux->ant->prox = 0;
        lista->lf = aux->ant;
    }
    free(aux);
}

void remove_inicio(LD* lista){
    if (lista->li == 0 && lista->lf==0){
        printf("\nLista vazia. Nao ha o que remover");
        return;
    }
    No* aux;

    if(lista->li == lista->lf){
        aux = lista->li;
        lista->li = 0;
        lista->lf = 0;
    }
    else{
        aux = lista->li;
        aux->prox->ant = 0;
        lista->li = aux->prox;
    }
    free(aux);
}

void remove_meio(LD* lista){
    if (lista->li == 0 && lista->lf==0){
        printf("\nLista vazia. Nao ha o que remover");
        return;
    }
    No* aux;
    aux = lista->li;

    int n;
    printf("\nDigite o indice do elemento que deseja remover (NAO ULTRAPASSAR O TAMANHO DA LISTA) : ");
    scanf("%d",&n);

    switch (n)
    {
    case 0:
        remove_inicio(lista);
        return;
    
    default:
        for(int i = 0; i != n ; i++){
            aux = aux->prox;
        }
        break;
    }

    if(aux->prox == 0){
        remove_fim(lista);
    }
    else{
        aux->ant->prox = aux-> prox;
        aux->prox->ant = aux->ant;
        free (aux);
    }

    printf("\n\nLista terminada!");
}


