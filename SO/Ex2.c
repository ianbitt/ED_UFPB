#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <time.h>

//Definindo globais
#define SHM_NAME "/shared_memory"
#define N 11

//Protótipo de Funções
float media (float vetor[], int size);
float minimo (float vetor[], int size);
float maximo (float vetor[], int size);

int main (){
    float lista[N] = {2,0,2,3,0,0,1,2,8,5,0};
    float shm_fd;
    float* shared_mem;
    pid_t pid_pai, pid_med, pid_min, pid_max;
    int med, min, max;
    clock_t start, end;

    //Cria a memória compartilhada para 3 float
    shm_fd = shm_open(SHM_NAME, O_CREAT | O_RDWR, 0666);
    if (shm_fd == -1) {
        perror("Erro ao criar memória compartilhada");
        exit(0);
    }

    //Definindo tamanho para 3 float
    ftruncate(shm_fd, 3* sizeof(float));

    //Mapeando a memoria compartilhada
    shared_mem = mmap(0, 3 * sizeof(float), PROT_READ | PROT_WRITE, MAP_SHARED, shm_fd, 0);
    if (shared_mem == MAP_FAILED) {
        perror("Erro ao mapear memória compartilhada");
        exit(0);
    }

    //Inicia o contador 
    start = clock();
    pid_med = fork(); //Cria o primeiro processo filho
    if(pid_med<0)
    {
        printf("Erro ao criar filho");
        exit(1);
    }
    else if(!pid_med)
    {
        shared_mem[0] = media(lista,N);
        
        printf("\n\nEncerrando processo filho-pid = %d. Processo pai de pid = %d\n", getpid(), pid_pai);
        printf("Valor da média passada para o pai: %.2f", shared_mem[0]);
        exit(0);
    }

    pid_min = fork(); //Cria o segundo processo filho
    if(pid_min<0)
    {
        printf("Erro ao criar filho");
        exit(1);
    }
    else if (!pid_min)
    {
        shared_mem[1]= minimo(lista,N);
        printf("\n\nEncerrando processo filho-pid = %d. Processo pai de pid = %d\n", getpid(), pid_pai);
        printf("Valor do minimo passado para o pai: %.2f", shared_mem[1]);
        exit(0);
    }

    pid_max = fork(); //Cria o terceiro processo filho
    if(pid_max<0)
    {
        printf("Erro ao criar filho");
        exit(1);
    }
    else if (!pid_max)
    {
        shared_mem[2]= maximo(lista,N);
        printf("\n\nEncerrando processo filho-pid = %d. Processo pai de pid = %d\n", getpid(), pid_pai);
        printf("Valor do maximo passado para o pai: %.2f", shared_mem[2]);
        exit(0);
    }
    
    //Processo pai espera os 3 processos filhos terminarem
    wait(NULL);
    wait(NULL);
    wait(NULL);
    end = clock(); //Fim do contador
    int time = (end - start); //Mostra o tempo de clocks
    printf("\n\nTEMPO GASTO DE CPU: %d clocks", time);
    printf("\n\nMedia = %.2f", shared_mem[0]);
    printf("\nMinimo = %.2f", shared_mem[1]);
    printf("\nMaximo = %.2f", shared_mem[2]);
    return 0;
}

//Funções
float media(float vetor[], int size){
    int sum=0;
    float media;
        for (int i = 0; i < size; i++)
        {
            sum += vetor[i];
        }
    media = sum/(float)size;

    return media;
}

float minimo (float vetor[], int size){
    int min = vetor[0];
    for (int i = 1; i < size; i++)
    {
        if (vetor[i]<= min)
        {
            min=vetor[i];
        }
        
    }
    return min;
}

float maximo (float vetor[], int size){
    int max = vetor[0];
    for (int i = 1; i < size; i++)
    {
        if (vetor[i]>= max)
        {
            max=vetor[i];
        }
        
    }
    return max;
}