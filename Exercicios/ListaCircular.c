#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Definindo tipos
#define N 6

struct ListaCircular
{
    int vet[N];  //Vetor
    int i, j;  //Indice de preenchimento
    int c; //Controle
};

typedef struct ListaCircular LC;

//Prototipos de Funcoes
void criar_lista(LC* lista);
void esvaziar_lista(LC* lista);
void inserir_fim(LC* lista, int n);
void inserir_inicio(LC* lista, int n);
void mostrar_elementos(LC lista);
void remover_fim(LC* lista);
void remover_inicio(LC* lista);

//Main
int main(){
    int n=-1;
    int indice, elemento;
    LC lista;
    LC* p;

    p = &lista;


    printf("\nControle: %d", lista.c);
    printf("\nEnderereco da lista: %p", p);

    do{
        printf("\n\nSelecione qual operacao deseja realizar:\n1.Criar Lista\n2.Esvaziar Lista\n3.Inserir Fim\n4.Inserir Inicio\n5.Inserir Meio\n6.Mostrar Elemento\n7.Ordenar\n8.Remover Fim\n9.Remover Inicio\n10.Remover Meio\n0.Sair\n");
        scanf("%d", &n);

        if (n==1)
        {
            criar_lista(p);
        }

        if (n==2)
        {
            esvaziar_lista(p);
        }

        if (n==3)
        {
            
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d", &elemento);
            inserir_fim(p, elemento);
        }

        if (n==4)
        {
            
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d", &elemento);
            inserir_inicio(p, elemento);
        }

        if (n==5)
        {
            
        }

        if (n==6)
        {
            mostrar_elementos(lista);
        }

        if (n==7)
        {
            
        }

        if (n==8)
        {
            remover_fim(p);
        }

        if (n==9)
        {
            remover_inicio(p);
        }

        if (n==10)
        {
            
        }
        
        if (n==0)
        {
            continue;
        }
        
    } while (n!=0);

    return 0;
}

//Funcoes
void criar_lista(LC* lista){
    lista->c = -1;
    lista->i = -1;
    lista->j = -1;
}

void esvaziar_lista(LC* lista){
    lista->c = -1;
    lista->i = -1;
    lista->j = -1;
}

void inserir_fim(LC* lista, int n){
    if(lista->c == N-1){
        printf("\nLista cheia. Impossivel inserir elemento");
        return;
    }
    if(lista->i == -1 && lista->j == -1){
        lista->vet[0] = n;
        lista->i = 0;
        lista->j = 0;
        lista->c++;
    }
    else{
        lista->j++;
        if (lista->j == N)
        {
            lista->j = 0;
        }
        lista->vet[lista->j] = n;
        lista->c++;
        
    }
}

void inserir_inicio(LC* lista, int n){
    if(lista->c == N-1){
        printf("\nLista cheia. Impossivel inserir elemento");
        return;
    }
    if(lista->i == -1 && lista->j == -1){
        lista->vet[0] = n;
        lista->i = 0;
        lista->j = 0;
        lista->c++;
    }
    else{
        lista->i--;
        if (lista->i == -1)
        {
            lista->i = 5;
        }
        lista->vet[lista->i]=n;
        lista->c++;  
    }
}

void mostrar_elementos(LC lista){
    if(lista.c == -1)
    {
        printf("\nLista vazia, nao ha o que mostrar");
        return;
    }
    if(lista.i == lista.j)
    {
        printf("\nElemento %d: %d", lista.i, lista.vet[lista.i]);
    }
    else
    {
        int i = lista.i;
        int count = 0;

        printf("\nElementos da lista:\n");
        while (count <= lista.c) {
            printf("Elemento %d: %d\n", i, lista.vet[i]);
            i = (i + 1) % N;
            count++;
        }
    }
   
}

void remover_fim(LC* lista){
    if(lista->c == -1)
    {
        printf("\nLista vazia, nao ha o que remover");
        return;
    }

    lista->j --;
    if(lista->j==-1)
    {
        lista->j = 5;
    }
    lista->c--;
}


void remover_inicio(LC* lista){
    if(lista->c == -1)
    {
        printf("\nLista vazia, nao ha o que remover");
        return;
    }

    lista->i ++;
    if(lista->i==N)
    {
        lista->i = 0;
    }
    lista->c--;
}