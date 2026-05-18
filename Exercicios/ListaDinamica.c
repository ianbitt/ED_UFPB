#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Definindo tipos
#define N 6

struct ListaDinamica
{
    int vet[N];
    int c;
};

typedef struct ListaDinamica LD;

//Prototipo de funcoes
void cria_lista(LD* lista);
void esvaziar_lista(LD* lista);
int esta_cheia(LD lista);
int esta_vazia(LD lista);
void inserir_fim(LD* lista, int n);
void inserir_inicio(LD* lista, int n);
void inserir_meio(LD* lista, int n, int indice);
void inserir_ordenada(LD* lista, int n);
void mostrar_elementos(LD lista);
void ordenar_vetor(LD* lista);
void remover_fim(LD* lista);
void remover_inicio(LD* lista);
void remover_meio(LD* lista, int n);



//Main
int main () {
    int n=-1;
    int indice, elemento;
    LD* p;
    p = (LD*)malloc(sizeof(LD));

    if (p==0)
    {
        printf("\nErro na alocacao. Encerrando o programa");
        return 0;
    }

    printf("\nControle: %d", p->c);
    printf("\nEnderereco da lista: %p", p);

    do{
        printf("\n\nSelecione qual operacao deseja realizar:\n1.Criar Lista\n2.Esvaziar Lista\n3.Inserir Fim\n4.Inserir Inicio\n5.Inserir Meio\n6.Mostrar Elemento\n7.Ordenar\n8.Remover Fim\n9.Remover Inicio\n10.Remover Meio\n11.Inserir Ordenado\n0.Sair\n");
        scanf("%d", &n);

        if (n==1)
        {
            cria_lista(p);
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
            
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d", &elemento);
            printf("\nDigite o indice que deseja inserir o elemento: ");
            scanf("%d", &indice);
            inserir_meio(p, elemento, indice);
        }

        if (n==6)
        {
            mostrar_elementos(*p);
        }

        if (n==7)
        {
            ordenar_vetor(p);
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
            printf("\nDigite o indice que deseja remover o elemento: ");
            scanf("%d", &indice);
            remover_meio(p,indice);
        }

        if (n==11)
        {
            printf("\nDigite o elemento que deseja inserir: ");
            scanf("%d", &elemento);
            inserir_ordenada(p,elemento);
        }
        

        if (n==0)
        {
            continue;
        }
        
    } while (n!=0);
   
    
    free(p);
    return 0;
}

//Funcoes
void cria_lista(LD* lista){
    lista->c = -1;
    printf("\nLista criada!");
}

int esta_cheia(LD lista){
    if (lista.c == N -1)
    {
        printf("\nA lista esta cheia");
        return 1;
    }
    else{
       printf("\nA lista nao esta cheia");
       return 0;
    }
}

int esta_vazia(LD lista){
    if (lista.c == -1)
    {
        printf("\nA lista esta vazia");
        return 1;
    }
    else{
       printf("\nA lista nao esta vazia");
       return 0;
    }
}

void esvaziar_lista(LD* lista){
    if (lista->c == -1)
    {
        printf("\nLista já vazia");
        return;
    }
    lista->c = -1;
    printf("\nLista esvaziada");
}

void inserir_fim(LD* lista, int n){
    int j;

    j = esta_cheia(*lista);

    if (j==1){
        return;
    }

    else{
        lista->vet[lista->c+1] = n;
        lista->c++;
    }
    
}

void inserir_inicio(LD* lista, int n){
    int j;

    j = esta_cheia(*lista);

    if (j==1){
        return;
    }

    else{
        for(int i=lista->c; i>=0; i--){
            lista->vet[i+1] = lista->vet[i];
        }
        lista->vet[0] = n;
        lista->c++;
    }
    
}

void inserir_meio(LD* lista, int n, int indice){
    int j;

    j = esta_cheia(*lista);

    if (j==1){
        return;
    }

    if (indice+1==lista->c){
        printf("\nUtilizar a funcao inserir fim");
        return;
    }

    if (indice>lista->c){
        printf("\nIndice invalido");
        return;
    }

    else{
        for(int i=lista->c; i>=indice-1; i--){
            lista->vet[i+1] = lista->vet[i];
        }
        lista->vet[indice-1] = n;
        lista->c++;
    }
    
}

void inserir_ordenada(LD* lista, int n){

    if (lista->c == N-1)
    {
        printf("\nLista está cheia, impossivel inserir elemento");
        return;
    }

    ordenar_vetor(lista);

    for (int i = 0; i < lista->c; i++){
        if(n>=lista->vet[i] && n<lista->vet[i+1]){
            for (int j=lista->c; j>i; j--){
                lista->vet[j+1] = lista->vet[j];
            }
            lista->vet[i+1] = n;
            lista->c++;
            return;
        }
    }
    
}

void mostrar_elementos(LD lista){
    int j;

    j = esta_vazia(lista);
    
    if (j==1)
    {
       printf("\nA lista nao tem elementos");
       return;
    }

    else{
        for(int i=0;i<=lista.c;i++){
            printf("\nElemento %d: %d",i,lista.vet[i]+1);
        }
    }
    
}

void ordenar_vetor(LD* lista){
    int k;

    k = esta_vazia(*lista);
    
    if (k==1)
    {
       printf("\nA lista nao tem elementos");
       return;
    }

    else{
        for (int i = 0; i < lista->c; i++) {
            for (int j = 0; j < lista->c-i; j++) {
                if (lista->vet[j] > lista->vet[j+1]) {
                    // Troca arr[j] e arr[j+1]
                    int temp = lista->vet[j];
                    lista->vet[j] = lista->vet[j+1];
                    lista->vet[j+1] = temp;
                }
            }
        }
    }
    
}

void remover_fim(LD* lista){
    int j;

    j = esta_vazia(*lista);

    if (j==1)
    {
        return;
    }

    else
    {
        lista->c--;
    }
    
}

void remover_inicio(LD* lista){
    int j;

    j = esta_vazia(*lista);

    if (j==1)
    {
        return;
    }

    else
    {
        for(int i=0;i<lista->c;i++){
            lista->vet[i] = lista->vet[i+1];
        }
        lista->c--;
    }
    
}


void remover_meio(LD* lista, int indice){
    int j;

    j = esta_vazia(*lista);

    if (j==1)
    {
        return;
    }

    if (indice+1==lista->c){
        printf("\nUtilizar a funcao remover fim");
        return;
    }

    if(indice>lista->c){
        printf("\n Indice que deseja remover eh maior que a lista");
    }

    else
    {
        for(int i=indice-1;i<lista->c;i++){
            lista->vet[i]=lista->vet[i+1];
        }
        lista->c--;
    }
    
}