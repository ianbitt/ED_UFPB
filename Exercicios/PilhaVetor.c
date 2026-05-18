#include <stdio.h>
#include <stdlib.h>

//Definindo tipos
#define N 10

struct stack{
    int* vet;
    int topo;
};

typedef struct stack Pilha;

//Protótipo de funções
void consulta_pilha(Pilha pilha); //Consulta (Ver topo)
void cria_pilha(Pilha* pilha); //Cria pilha
void pop(Pilha* pilha, int n); //Pop (Desempilhar/Remover) ------ Retorna para n o valor do pop
void push(Pilha* pilha, int n); //Push (Empilhar/Inserir) ------- Insere no topo da pilha o valor n


//Main
int main(){
    int n=-1;
    int vpop;
    Pilha l1;
    Pilha* p;

    p = &l1;

    printf("\nControle: %d", l1.topo);
    printf("\nEnderereco da pilha: %p", p);

    l1.vet = (int*)malloc(N*sizeof(int));
    if (l1.vet == 0)
    {
        printf("\nFalha na alocacao. Encerrando o programa.");
        return 0;
    }

    do
    {
        printf("\n\nQual operacao deseja realizar?\n1.Criar lista\n2.Consultar lista\n3.Push\n4.Pop\n0.Sair\n");
        scanf("%d", &n);

        if (n==1)
        {
            cria_pilha(p);
        }

        if (n==2)
        {
            consulta_pilha(l1);
        }

        if (n==3)
        {
            int valor;
            printf("\n\nDigite qual valor deseja inserir no topo da pilha: ");
            scanf("%d", &valor);
            push(p, valor);
        }
        
        if (n==4)
        {
            pop(p, vpop);
            printf("\n\nValor armazenado: %d",vpop);
        }
        
        if (n==0)
        {
            printf("\n\nEncerrando o programa");
        }
        
    } while (n!= 0);
    
    free(l1.vet);
    return 0;
}

//Funções
void consulta_pilha(Pilha pilha){
    if (pilha.topo == -1)
    {
        printf("\nPilha vazia. Nao ha o que mostrar");
        return;
    }

    else{
        printf("\n\nTopo da pilha: %d", pilha.vet[pilha.topo]);
    }
    
}

void cria_pilha(Pilha* pilha){
    pilha->topo = -1;
    printf("\nLista criada com sucesso!");
}

void pop(Pilha* pilha, int n){
    if (pilha->topo == -1){
        printf("\nA pilha está vazia. Nao ha o que remover");
        return;
    }
    
    else{
        n = pilha->vet[pilha->topo];
        pilha->topo--;
    }
}

void push(Pilha* pilha, int n){
    if (pilha->topo == N-1)
    {
        printf("\npilha esta cheia");
        return;
    }

    else{
        pilha->vet[pilha->topo+1] = n;
        pilha->topo++;
    }
    
}

