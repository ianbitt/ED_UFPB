#include <stdio.h>
#include <stdlib.h>

//Definindo tipos
#define N 5

struct fila{
    int vet[N];
    int ex1, ex2;
    int c;
};

typedef struct fila Fila;

//Protótipo de funções
void criar_fila(Fila* fila);
void consultar_top(Fila fila);
void insere_elemento(Fila* fila, int n);
void remover_elemento(Fila* fila, int* valor);

//Main
int main(){
    Fila fila;
    int n;
    int valor, input;
    
    do
    {
        printf("\n\nQual operacao deseja realizar?\n1.Criar fila\n2.Consultar fila\n3.Inserir elemento\n4.Remover elemento\n0.Sair\n\n");
        scanf("%d", &n);

        if (n==1)
        {
            criar_fila(&fila);
        }

        if (n==2)
        {
            consultar_top(fila);
        }

        if (n==3)
        {
            printf("\n\nDigite o elemento que deseja inserir: ");
            scanf("%d", &input);
            insere_elemento(&fila, input);
        }
        
        if (n==4)
        {
            remover_elemento(&fila, &valor);
        }
        
        if (n==0)
        {
        
        }
        
    } while (n!= 0);

    return 0;
}

//Funções
void criar_fila(Fila* fila){
    fila->c = -1;
    fila->ex1 = -1;
    fila->ex2 = -1;
}

void consultar_top(Fila fila){
    if (fila.c == -1)
    {
       printf("\n\n Lista vazia. Nao ha o que mostrar.\n\n");
       return;
    }
    int ex;
    printf("\n\nDigite a extremidade que deseja consultar:\n1.ex1\n2.ex2\n\n");
    scanf("%d", &ex);
    
    if (ex == 1)
    {
        printf("\n\nO elemento %d se encontra na extremidade 1 da fila.\n\n", fila.vet[fila.ex1]);
    }
    else{
        printf("\n\nO elemento %d se encontra na extremidade 2 da fila\n\n", fila.vet[fila.ex2]);
    }
    
}

void insere_elemento(Fila* fila, int n){

    if (fila->c == -1)
        {
            fila->c = 0;
            fila->ex1 = 0;
            fila->ex2 = 0;
            fila->vet[fila->ex2] = n;
            return;
        }
    
    if (fila->c == N-1)
            {
                printf("\n\nA fila esta cheia. Impossivel adicionar um elemento\n\n");
                return;
            }
    
    int ex, prec;
    printf("\n\nDigite a extremidade que deseja inserir o elemento:\n1.ex1\n2.ex2\n\n");
    scanf("%d", &ex);

    if (ex == 2)
    {
        
        prec = (fila->ex2 + 1 + N) % N;
        fila->vet[prec] = n;
        fila->ex2 = prec;
        fila->c++;
        return;
        
    }

    if (ex == 1)
    {   
        prec = (fila->ex1 - 1 + N) % N;
        fila->vet[prec] = n;
        fila->ex1 = prec;
        fila->c++;
        return;
    }
}

void remover_elemento(Fila* fila, int* valor){
    if (fila->c == -1)
    {
        printf("\n\nFila vazia. Nao ha o que remover");
        return;
    }
    int ex;
    printf("\n\nDigite a extremidade que deseja remover o elemento:\n1.ex1\n2.ex2\n\n");
    scanf("%d", &ex);

    if (ex == 1)
    {
        *valor = fila->vet[fila->ex1];
        fila->c--;
        fila->ex1++;
        if(fila->ex1 == N){
            fila->ex1 = 0;
        }
        printf("\n\nFoi armazenado na variavel disponibilizada: %d\n\n", *valor);
        return;
    }

    if (ex == 2)
    {
        *valor = fila->vet[fila->ex2];
        fila->c--;
        fila->ex2--;
        if(fila->ex2 == -1)
        {
            fila->ex2 = N-1;
        }
        printf("\n\nFoi armazenado na variavel disponibilizada: %d\n\n", *valor);
        return;
    }
}

