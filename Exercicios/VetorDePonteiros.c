#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 6

int main(){
    char *vetor[N];
    int *vetor2[3];
    
    for(int i = 0; i < N; i++){
        vetor[i] = (char *) malloc(10*sizeof(char));
        printf("Digite a palavra %d de no máximo 10 caracteres: ", i+1);
        scanf("%s", vetor[i]);
    }

    for(int i = 0; i < N; i++){
        printf("Palavra %d: %s\n", i+1, vetor[i]);
    }

    for(int i = 0; i < N; i++){
        free(vetor[i]);
    }

    for(int i = 0; i<3; i++){
        vetor2[i] = (int *) malloc(sizeof(int));
        printf("Digite o valor %d: ", i+1);
        scanf("%d", vetor2[i]);
    }

    for(int i=0; i<3; i++){
        printf("Valor %d: %d\n", i+1, *vetor2[i]);
    }

    for(int i = 0; i<3; i++){
        free(vetor2[i]);
    }

    return 0;
}