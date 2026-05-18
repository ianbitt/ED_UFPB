#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Definindo tipos
#define N 6

struct stack{
    char vet[N];
    int topo;
};

typedef struct stack Expressao;

//Protótipo de funções
void mostra_resultado(Expressao Expressao); //Consulta (Ver topo)
void cria_Expressao(Expressao* Expressao); //Cria Expressao
void pop(Expressao* Expressao, char* charr); //Pop (DesemExpressaor/Remover) ------ Retorna para n o valor do pop
void push(Expressao* Expressao, char charr); //Push (EmExpressaor/Inserir) ------- Insere no topo da Expressao o valor n
char remove_inicio(Expressao* expressao);


//Main
int main(){
    Expressao l1;
    Expressao* p;
    char vetor[N];
    p = &l1;
    cria_Expressao(p);

    printf("\n\nBem vindo a Calculadora pos fixada. Digite a expressao para começar.\n");
    scanf("%s", l1.vet);
    l1.topo = (sizeof(l1.vet)/sizeof(l1.vet[0])) - 2;
    printf("%d", l1.topo);
    push(p ,remove_inicio(p));
    mostra_resultado(l1);
    
    return 0;
}

//Funções
void mostra_resultado(Expressao Expressao){
    int num;
    if (Expressao.topo == -1)
    {
        printf("\nExpressao vazia. Nao ha o que mostrar");
        return;
    }

    else{
        num = Expressao.vet[Expressao.topo] - '0';
        printf("\n\nResultado da operacao: %d", num);
    }
    
}

void cria_Expressao(Expressao* Expressao){
    Expressao->topo = -1;
    printf("\nLista criada com sucesso!");
}

void pop(Expressao* Expressao, char* charr){
    if (Expressao->topo == -1){
        printf("\nA Expressao está vazia. Nao ha o que remover");
        return;
    }
    
    else{
        *charr = Expressao->vet[Expressao->topo];
        Expressao->topo--;
    }
}

void push(Expressao* Expressao, char charr){
    if (Expressao->topo == N-1)
    {
        printf("\nExpressao esta cheia");
        return;
    }

    else{
        Expressao->vet[Expressao->topo+1] = charr;
        Expressao->topo++;
    }
    
}

char remove_inicio(Expressao* expressao){
    char lido;
    int op1, op2;

    pop(expressao, &lido);
    
    switch (lido)
    {
        case '+':
            op1 = remove_inicio(expressao) - '0';
            op2 = remove_inicio(expressao) - '0';
            return (op1 + op2) + '0';

        case '-':
            op1 = remove_inicio(expressao) - '0';
            op2 = remove_inicio(expressao) - '0';
            return (op2 - op1) + '0';

        case '*':
            op1 = remove_inicio(expressao) - '0';
            op2 = remove_inicio(expressao) - '0';
            return (op1 * op2) + '0';

        case '/':
            op1 = remove_inicio(expressao) - '0';
            op2 = remove_inicio(expressao) - '0';
            if (op1 == 0) {
                printf("Erro: Divisão por zero\n");
                exit(1);
            }
            return (op2 / op1) + '0';

        default :
            return lido;
    }
}

