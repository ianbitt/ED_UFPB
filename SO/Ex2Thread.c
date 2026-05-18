#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

#define TAM 11

int min, max;
float media;
int ar[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 10, 10};


void* calculateMedia(void* arg) {
    for (int i = 0; i < 5; i++) {
        printf("Thread Média rodando...\n");
        sleep(1);  // Simula trabalho pesado
    }
    pthread_exit (NULL);
}

void* calculateMax(void* arg) {
    for (int i = 0; i < 5; i++) {
        printf("Thread Máximo rodando...\n");
        sleep(1);
    }
    pthread_exit (NULL);
}

void* calculateMin(void* arg) {
    for (int i = 0; i < 5; i++) {
        printf("Thread Mínimo rodando...\n");
        sleep(1);
    }
    pthread_exit (NULL);
}


int main(){
    clock_t start, end;
    start = clock();
    pthread_t tid[3];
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