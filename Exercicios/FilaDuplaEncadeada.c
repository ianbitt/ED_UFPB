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

struct Fila{
    struct No* li;
    struct No* lf;
};

typedef struct No No;
typedef struct Fila Fila;

//Protótipo de Funções 
void concat_filas(Fila* l1, Fila* l2);
void cria_fila(Fila* fila);
void insere_fim(Fila* fila, int n);
void insere_inicio(Fila* fila, int n);
void libera_fila(Fila* fila);
void mostra_elementos(Fila fila);
void remove_fim(Fila* fila);
void remove_inicio(Fila* fila);


int main(){
    Fila fila;

    int i, n;
    
    do
    {
        printf("\n\n\nDigite qual opreacao deseja realizar:\n1.Criar a fila\n2.Inserir no fim\n3.Inserir no inicio\n5.Mostar elementos da fila\n6.Remover do fim\n7.Remover do inicio\n0.Sair\n");
        scanf("%d", &i);

        if (i==1)
        {
            cria_fila(&fila);
        }

        if (i==2)
        {
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d",&n);
            insere_fim(&fila,n);
        }

        if (i==3)
        {
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d",&n);
            insere_inicio(&fila,n);
        }
        

        if (i==5)
        {
            mostra_elementos(fila);
        }

        if (i==6)
        {
            remove_fim(&fila);
        }
        
        if (i==7)
        {
            remove_inicio(&fila);
        }
        
        if (i==0)
        {
            libera_fila(&fila);
        }
        
        
    } while (i!=0);
    

    return 0;
}

//Definindo Funções
void concat_filas(Fila* l1, Fila* l2){
    No* aux;
    aux = l1->lf;
    aux->prox = l2->li;
    aux->prox->ant = aux;
    l1->lf = l2->lf;
    l2->li = 0;
    l2->lf = 0;
}

void cria_fila(Fila* fila){
    fila->li = 0;
    fila->lf = 0;
    printf("\nfila criada!\n");
}

void insere_fim(Fila* fila, int n){
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo){
        novo->valor = n;
        novo->ant = fila->lf;
        novo->prox = 0;
        if (fila->lf){
            novo->ant->prox = novo;
            fila->lf = novo;
        }
        else{
            fila->lf = novo;
            fila->li = novo;
        }
    }
}

void insere_inicio(Fila* fila, int n){
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo){
        novo->valor = n;
        novo->ant = 0;
        novo->prox = fila->li;

        if (fila->li){
            novo->prox->ant = novo;
            fila->li = novo;
        }
        else{
            fila->lf = novo;
            fila->li = novo;
        }
    }
}

void libera_fila(Fila* fila){
    if (fila->li == 0 && fila->lf==0){
        printf("\nfila vazia.");
        return;
    }
    No* aux;
    No* aux2;
    aux = fila->li;

    while (aux != 0)
    {
        aux2 = aux;
        aux = aux->prox;
        free(aux2);
    }
}

void mostra_elementos(Fila fila){
    if (fila.li == 0 && fila.lf==0){
        printf("\nfila vazia. Nao ha o que mostrar");
        return;
    }

    int ex;
    printf("\n\nDigite a extremidade que deseja consultar:\n1.ex1\n2.ex2\n\n");
    scanf("%d", &ex);

    if (ex == 1)
    {
        printf("O elemento que esta na primeira extremidade  = %d", fila.li->valor);
    }
    
    if (ex == 2)
    {
        printf("O elemento que esta na segunda extremidade  = %d", fila.lf->valor);
    }
}

void remove_fim(Fila* fila){
    if (fila->li == 0 && fila->lf==0){
        printf("\nfila vazia. Nao ha o que remover");
        return;
    }
    No* aux;

    if(fila->li == fila->lf){
        aux = fila->lf;
        fila->li = 0;
        fila->lf = 0;
    }
    else{
        aux = fila->lf;
        aux->ant->prox = 0;
        fila->lf = aux->ant;
    }
    free(aux);
}

void remove_inicio(Fila* fila){
    if (fila->li == 0 && fila->lf==0){
        printf("\nfila vazia. Nao ha o que remover");
        return;
    }
    No* aux;

    if(fila->li == fila->lf){
        aux = fila->li;
        fila->li = 0;
        fila->lf = 0;
    }
    else{
        aux = fila->li;
        aux->prox->ant = 0;
        fila->li = aux->prox;
    }
    free(aux);
}


