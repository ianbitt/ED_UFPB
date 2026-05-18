#include <stdio.h>
#include <stdlib.h>

int main(){

    int** p;
    p = (int**)malloc(10*sizeof(int*));
    if (p==0)
    {
        printf("Erro na alocacao. Encerrando programa");
        return 0;
    }
    for (int i = 0; i < 10; i++)
    {
        p[i] = (int*)malloc(10*sizeof(int));
        if (p==0)
        {
            printf("Erro na alocacao. Encerrando programa");
            return 0;
        }
        for(int j = 0; j<10 ; j++){
            p[i][j] = (i+1)*(j+1);
            printf("[%d]", p[i][j]);
        }
        printf("\n");
    }

    for(int i = 9; i>=0;i--){
        free(p[i]);
    }

    free(p);
    


    return 0;
}