#include <stdio.h>
#include <stdlib.h>

//Prototipo de Funçao
void printvetor(int *vetor);
void preenchervetor(int *vetor);


int main(){
    int a;
    int vetor[10];
    int *pa;
    int *pv;

    a = 3;
    pa = &a;
    pv = vetor;

    printf("\n\nValor de a: %d\n", a);
    printf("Endereço de a: %p\n", pa);
    preenchervetor(vetor);
    printvetor(vetor);
    printf("\nEndereço de vetor: %p\n", pv);

    return 0;
}

void printvetor(int *vetor){
    for(int i = 0; i < 10; i++){
        printf("%d ", vetor[i]);
    }
}

void preenchervetor(int *vetor){
    for(int i = 0; i<10; i++)
        vetor[i]=i;
}