#include <stdio.h>
#include <stdlib.h>

//Definindo tipos
struct No {
    int dado;
    struct No* prox;
};

typedef struct No No;

//Protótipo de funções
void consulta(No* pilha); //Consulta (Ver topo)
void cria_pilha(No** pilha);
void libera_lista(No* pilha);
void pop(No** pilha, int* n); //Pop (Desempilhar/Remover) //Remove o nó da pilha e salva em n o valor armazenado.
void push(No** pilha, int n); //Push (Empilhar/Inserir) //Push é necessário que seja inserçao no início, se não tem que percorrer a pilha (deixa de ser pilha)




//Main
int main(){
    No* pilha;
    int n=-1;
    int vpop;

    do
    {
        printf("\n\nQual operacao deseja realizar?\n1.Criar lista\n2.Consultar lista\n3.Push\n4.Pop\n0.Sair\n");
        scanf("%d", &n);

        if (n==1)
        {
            cria_pilha(&pilha);
        }

        if (n==2)
        {
            consulta(pilha);
        }

        if (n==3)
        {
            int valor;
            printf("\n\nDigite qual valor deseja inserir no topo da pilha: ");
            scanf("%d", &valor);
            push(&pilha, valor);
        }
        
        if (n==4)
        {
            pop(&pilha, &vpop);
            printf("\n\nValor armazenado: %d",vpop);
        }
        
        if (n==0)
        {
            printf("\n\nEncerrando o programa");
            libera_lista(pilha);
        }
        
    } while (n!= 0);

    return 0;
}

//Funções

void consulta(No* pilha){
    if(pilha == 0){
        printf("Pilha vazia. Nao ha o que mostrar.");
        return;
    }
    printf("Topo da pilha: %d", pilha->dado);
}

void cria_pilha(No** pilha){
    (*pilha) = 0;
}

void libera_lista(No* pilha){
    No* aux;

    while (pilha != NULL){
        aux = pilha;
        pilha = pilha->prox;
        free(aux);
    }
}

void pop(No** pilha, int* n){
    if((*pilha) == 0){
        printf("Pilha vazia. Nao ha o que remover.");
        return;
    }

    No* aux;

    aux = (*pilha);
    (*pilha) = (*pilha)->prox;

    *n = aux->dado;
    free(aux);

}

void push(No** pilha, int n){
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo){
        novo->dado = n;
        if((*pilha) == 0){
            (*pilha) = novo;
            novo->prox = 0;
        }
        else{
            novo->prox = (*pilha);
            (*pilha) = novo;
        }


    }
}