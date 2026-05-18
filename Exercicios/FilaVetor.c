#include <stdio.h>
#include <stdlib.h>

//Definindo tipos
#define N 5

struct fila{
    int vet[N];
    int head, tail;
    int c;
    int tipo;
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
    fila->head = -1;
    fila->tail = -1;

    printf("\n\nComo voce deseja estruturar sua fila? \n1.Insere no fim e remove do inicio\n2.Insere no inicio e remove do fim?\n\n");
    scanf("%d",&fila->tipo);
}

void consultar_top(Fila fila){
    if (fila.c == -1)
    {
       printf("\n\n Lista vazia. Nao ha o que mostrar.\n\n");
       return;
    }
    
    if (fila.tipo == 1)
    {
        printf("\n\nO elemento %d se encontra na primeira posicao da fila.\n\n", fila.vet[fila.head]);
    }
    else{
        printf("\n\nO elemento %d se encontra na primeira posicao da fila\n\n", fila.vet[fila.tail]);
    }
    
}

void insere_elemento(Fila* fila, int n){
    if (fila->tipo == 1)
    {
        if (fila->c == -1)
        {
            fila->c = 0;
            fila->head = 0;
            fila->tail = 0;
            fila->vet[fila->tail] = n;
            return;
        }
        else
        {
            if (fila->c == N-1)
            {
                printf("\n\nA fila esta cheia. Impossivel adicionar um elemento\n\n");
                return;
            }

            fila->tail++;
            if (fila->tail == N)
            {
                fila->tail = 0;
            }
            fila->vet[fila->tail] = n;
            fila->c++;
            return;
        }
        
    }

    if (fila->tipo == 2)
    {
        if (fila->c == -1)
        {
            fila->c = 0;
            fila->head = 0;
            fila->tail = 0;
            fila->vet[fila->tail] = n;
            return;
        }
        else
        {
            fila->head--;
            if(fila->head == -1)
            {
                fila->head = N-1;
            }
            fila->vet[fila->head] = n;
            fila->c++;
            return;
        }
    }
}

void remover_elemento(Fila* fila, int* valor){
    if (fila->c == -1)
    {
        printf("\n\nFila vazia. Nao ha o que remover");
        return;
    }

    if (fila->tipo == 1)
    {
        *valor = fila->vet[fila->head];
        fila->c--;
        fila->head++;
        if(fila->head == N){
            fila->head = 0;
        }
        printf("\n\nFoi armazenado na variavel disponibilizada: %d\n\n", *valor);
        return;
    }

    if (fila->tipo == 2)
    {
        *valor = fila->vet[fila->tail];
        fila->c--;
        fila->tail--;
        if(fila->tail == -1)
        {
            fila->tail = N-1;
        }
        printf("\n\nFoi armazenado na variavel disponibilizada: %d\n\n", *valor);
        return;
    }
}

