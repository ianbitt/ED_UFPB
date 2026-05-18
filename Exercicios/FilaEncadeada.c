#include <stdio.h>
#include <stdlib.h>

//Definindo tipos
struct fila {
    struct No* inicio;
    struct No* fim;
};

struct No {
    int info;
    struct No* prox;
};

typedef struct fila Fila;
typedef struct No No;

//Protótipo de funções
void consulta_top(Fila fila);
void cria_fila(Fila* fila);
void inserir_el(Fila* fila, int n);
void libera_fila(Fila* fila);
void remover_el(Fila* fila, int* pop);

//Main
int main(){
    Fila fila;
    int n, valor, input;

    
    do
    {
        printf("\n\nQual operacao deseja realizar?\n1.Criar fila\n2.Consultar fila\n3.Inserir elemento\n4.Remover elemento\n0.Sair\n");
        scanf("%d", &n);

        if (n==1)
        {
            cria_fila(&fila);
        }

        if (n==2)
        {
            consulta_top(fila);
        }

        if (n==3)
        {
            printf("\n\nDigite o elemento que deseja inserir: ");
            scanf("%d", &input);
            inserir_el(&fila, input);
        }
        
        if (n==4)
        {
            remover_el(&fila, &valor);
            printf("\n\nValor armazenado apos remocao do elemento: %d", valor);
        }
        
        if (n==0)
        {
            libera_fila(&fila);
        }
        
    } while (n!= 0);

    return 0;
}

//Funções
void consulta_top(Fila fila){
    if(fila.inicio == 0){
        printf("\n\nA fila esta vazia, nao ha o que mostar\n\n");
    }
    else{
        printf("\n\nO elemento %d se encontra na primeira posicao da fila.\n\n", fila.inicio->info);
    }
}

void cria_fila(Fila* fila){
    fila->inicio = 0;
    fila->fim = 0;
}

void inserir_el(Fila* fila, int n){
    No* novo;
    novo = (No*)malloc(sizeof(No));
    if (novo){
        if (fila->inicio == 0 && fila->fim == 0){
            novo->info = n;
            novo->prox = 0;
            fila->inicio = novo;
            fila->fim = novo;
        }
        else{
            novo->info = n;
            novo->prox = 0;
            fila->fim->prox = novo;
            fila->fim = novo;
        }
    }
}

void libera_fila(Fila* fila){
    int n;
    do{
        remover_el(fila, &n);
    }while(fila->inicio != 0);
}

void remover_el(Fila* fila, int* pop){//Armazena em pop o valor removido da vila
    if(fila->inicio == 0){
        printf("\n\nNao ha o que remover pois a fila esta vazia\n\n");
        return;
    }

    No* aux;

    if (fila->inicio == fila->fim){
        *pop = fila->inicio->info;
        aux = fila->inicio;
        fila->inicio = 0;
        fila->fim = 0;
        free(aux);
    }
    else
    {
        aux = fila->inicio;
        fila->inicio = fila->inicio->prox;
        *pop = aux->info;
        free(aux);
    }
    
} 