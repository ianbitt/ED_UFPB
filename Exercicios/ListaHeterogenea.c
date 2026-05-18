#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define RET 0
#define TRI 1
#define CIR 2

//Definicao de tipos

struct no {
    int tipo;
    void* info;
    struct no* prox;
};
typedef struct no No;

struct ret{
    int h;
    int b;
};
typedef struct ret Ret;

struct tri{
    int h;
    int b;
};
typedef struct tri Tri;

struct cir{
    int r;
};
typedef struct cir Cir;

//Prototipo de funcoes
void concat_listas(No** l1, No** l2);
No* cria_lista();
No* cria_ret(int b, int h);
No* cria_tri(int b, int h);
No* cria_circ(int r);
void insere_fim(No** l);
void insere_inicio(No** pl);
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
        printf("\nDigite qual opreacao deseja realizar:\n1.Criar a lista\n2.Mostrar a lista\n3.Inserir no inicio\n4.Inserir no fim\n5.Remover do inicio\n6.Remover do fim\n0.Sair\n");
        scanf("%d", &i);

        if (i==1)
        {
            p = cria_lista();
        }

        if (i==2)
        {
            mostra_elementos(p);
        }

        if (i==3)
        {
            insere_inicio(&p);
        }

        if (i==4)
        {
            insere_fim(&p);
        }
        
        if (i==5)
        {
            remove_inicio(&p);
        }
        
        if (i==6)
        {
            remove_fim(&p);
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

void insere_fim(No** l){
    No* aux;
    No* novo;

    if ((*l) == 0)
    {   
        int tp;
        int b, h;
        int r;
        printf("\n\nVoce deseja inserir que tipo de figura?\n0.Retangulo\n1.Triangulo\n2.Circulo\n\n");
        scanf("%d", &tp);
        switch (tp)
        {
        case RET:
            
            printf("\n\nDigite as dimensoes do retangulo: ");
            printf("\nb: ");
            scanf("%d", &b);
            printf("\nh: ");
            scanf("%d", &h);
            novo = cria_ret(b,h);
            break;
        case TRI:
            printf("\n\nDigite as dimensoes do triangulo: ");
            printf("\nb: ");
            scanf("%d", &b);
            printf("\nh: ");
            scanf("%d", &h);
            novo = cria_tri(b,h);
            break;
        case CIR:
            printf("\n\nDigite as dimensoes do circulo: ");
            printf("\nr: ");
            scanf("%d", &r);
            novo = cria_circ(r);
            break;
        default:
            break;
        }
        novo->prox = 0;
        (*l) = novo;
    }
    else{
        aux = *l;

        while (aux->prox != NULL) {
            aux = aux->prox;
        }

        int tp;
        int b, h;
        int r;
        printf("\n\nVoce deseja inserir que tipo de figura?\n0.Retangulo\n1.Triangulo\n2.Circulo\n\n");
        scanf("%d", &tp);
        switch (tp)
        {
        case RET:
            printf("\n\nDigite as dimensoes do retangulo: ");
            printf("\nb: ");
            scanf("%d", &b);
            printf("\nh: ");
            scanf("%d", &h);
            novo = cria_ret(b,h);
            break;
        case TRI:
            printf("\n\nDigite as dimensoes do triangulo: ");
            printf("\nb: ");
            scanf("%d", &b);
            printf("\nh: ");
            scanf("%d", &h);
            novo = cria_tri(b,h);
            break;
        case CIR:
            printf("\n\nDigite as dimensoes do circulo: ");
            printf("\nr: ");
            scanf("%d", &r);
            novo = cria_circ(r);
            break;
        default:
            break;
        }
        aux->prox = novo;
    }

}

void insere_inicio(No** pl){
    //cria o novo nó
    No* novo;
    int tp;
    int b, h;
    int r;
        printf("\n\nVoce deseja inserir que tipo de figura?\n0.Retangulo\n1.Triangulo\n2.Circulo\n\n");
        scanf("%d", &tp);
        switch (tp)
        {
        case RET:
            printf("\n\nDigite as dimensoes do retangulo: ");
            printf("\nb: ");
            scanf("%d", &b);
            printf("\nh: ");
            scanf("%d", &h);
            novo = cria_ret(b,h);
            break;
        case TRI:
            printf("\n\nDigite as dimensoes do triangulo: ");
            printf("\nb: ");
            scanf("%d", &b);
            printf("\nh: ");
            scanf("%d", &h);
            novo = cria_tri(b,h);
            break;
        case CIR:
            printf("\n\nDigite as dimensoes do circulo: ");
            printf("\nr: ");
            scanf("%d", &r);
            novo = cria_circ(r);
            break;
        default:
            break;
        }
    
    //preenche a celula vazia
    novo->prox = *pl;
    *pl = novo;
}

void libera_lista(No* l){
    No* aux;
    if(l == 0)
    {
        return;
    }

    do{
        aux = l;
        l = l->prox;
        free(aux->info);
        free(aux);
    }while(l != NULL);
}

void mostra_elementos(No* l){
    No* aux;

    if (l == 0)
    {
        printf("\n\nLista vazia. Nao ha o que mostrar\n\n");
    }

    for(aux = l;aux!=NULL; aux = aux->prox){
        
        if(aux->tipo == RET)
        {
            Ret* ret = (Ret*) aux->info;
            printf("\nRetangulo - Base: %d, Altura: %d", ret->b, ret->h);
        }
            
        if(aux->tipo == TRI)
        {
            Tri* tri = (Tri*) aux->info;
            printf("\nTriangulo - Base: %d, Altura: %d", tri->b, tri->h);
        }
            
        if(aux->tipo == CIR)
        {
            Cir* cir = (Cir*) aux->info;
            printf("\nCirculo - Raio: %d", cir->r);
        }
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
        free(aux->info);
        free(aux);
    }

    while (aux->prox->prox != 0)
    {
        aux = aux->prox;
    }
    
    aux2 = aux->prox;
    aux->prox = 0;
    free(aux2->info);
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
    free(aux->info);
    free(aux);
}

No* cria_ret(int b, int h){
    Ret* ret;
    No* novo;

    ret = (Ret*)malloc(sizeof(Ret*));
    if(ret)
    {
        ret->b = b;
        ret->h = h;
    }

    novo = (No*)malloc(sizeof(No*));
    if (novo)
    {
        novo->tipo = RET;
        novo->info = ret;
        novo->prox = NULL;
    }
    
    return(novo);
}

No* cria_tri(int b, int h){
    Tri* tri;
    No* novo;

    tri = (Tri*)malloc(sizeof(Tri));
    if (tri)
    {
        tri->b = b;
        tri->h = h;
    }

    novo = (No*)malloc(sizeof(No));
    if (novo)
    {
        novo->tipo = TRI;
        novo->info = tri;
        novo->prox = NULL;
    }
    
    return(novo);
}

No* cria_circ(int r){
    Cir* cir;
    No* novo;

    cir = (Cir*)malloc(sizeof(Cir));
    if (cir)
    {
        cir->r= r;
    }

    novo = (No*)malloc(sizeof(No));
    if (novo)
    {
        novo->tipo = CIR;
        novo->info = cir;
        novo->prox = NULL;
    }
    
    return(novo);
}