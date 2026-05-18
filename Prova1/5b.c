#include <stdio.h>
#include <stdlib.h>

int main(){

    int p[10][10];

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            p[i][j] = (i+1)*(j+1);
            printf("[%d]", p[i][j]);
        }
        printf("\n");
    }
    

    return 0;
}