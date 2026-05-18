#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 11

//variaveis a serem armazenados os resultados das opreções

int min, max;
float media;
int ar[] = {2, 0, 2, 3, 0, 0, 1, 2, 8, 5, 0}; // número de mátricula de Ian

//funções que as 3 threas vão executar
void *calculateMedia(); //thread 0
void *calculateMin(); //thread 1
void *calculateMax(); // thread 2

int main(){
    clock_t start, end;
    start = clock();
    pthread_t tid[3]; //declara 3 threads 
    pthread_attr_t attr; 

    pthread_attr_init(&attr);
    
    pthread_create(&tid[0], &attr,  calculateMedia , NULL); 
    pthread_create(&tid[1], &attr, calculateMax, NULL); 
    pthread_create(&tid[2], &attr, calculateMin, NULL);

    pthread_join(tid[0], NULL);
    pthread_join(tid[1], NULL);
    pthread_join(tid[2], NULL);

    pthread_attr_destroy(&attr);

    printf("MÉDIA: %.2f\n", media);
    printf("MAX: %d\n", max);
    printf("MIN: %d\n", min);
    end = clock();
    
    int time = (end - start);
    printf("TEMPO GASTO DE CPU: %d clocks", time);
    pthread_exit (NULL);
}

void *calculateMedia(){
    int sum = 0;
    for(int i = 0; i < TAM; i++){
        sum += ar[i];
    }
    media = (1.0*sum)/TAM;
    pthread_exit (NULL);
}

void *calculateMin(){
    min = 10; //maior que qualquer número de 1 digito
    for(int i = 0; i < TAM; i++){
        if(ar[i] < min)
            min = ar[i];
    }
    pthread_exit (NULL);
}

void *calculateMax(){
    max = -1; // menor que qualquer número não negativo
    for(int i = 0; i < TAM; i++){
        if(ar[i] > max)
            max = ar[i];
    }
    pthread_exit (NULL);
}