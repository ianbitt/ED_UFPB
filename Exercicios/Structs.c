#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//Definicao de tipos

struct aluno {
    char nome[30];
    int registro;
};

typedef struct aluno Aluno;

//Prototipo de Funcoes
void cria_al(Aluno *a);


//Main
int main(){
    Aluno a1, a2, a3;
    Aluno *pa1, *pa2, *pa3;

    pa1 = &a1;
    pa2 = &a2;
    pa3 = &a3;

    cria_al(pa1);
    cria_al(pa2);
    cria_al(pa3);

    return 0;
}

//Funcoes

void cria_al(Aluno *a){
    printf("\nDigite o nome do aluno\n");
    scanf("%s", a->nome);
    printf("\nDigite o codigo\n");
    scanf("%d", &a->registro);
}