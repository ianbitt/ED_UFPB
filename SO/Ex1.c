#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>

int main (){
    int shmid = shmget(IPC_PRIVATE, sizeof(int), IPC_CREAT | 0666);
    int *status = (int *)shmat(shmid, NULL, 0);
    *status = 0;
    pid_t pid_pai;
    pid_pai = getpid();


    pid_t filho1 = fork(), filho2 = 0; 
    if(filho1<0)
    {
        printf("Erro ao criar filho F1");
            exit(1);
    }
    if(!filho1){ //Criação do filho F1 feita com sucesso
        pid_t N1 = fork();
        if(N1<0)
        {
            printf("Erro ao criar filho N1");
            exit(1);
        }
        wait(NULL);
        if(!N1) execlp("date", "date", NULL); //Executando no terminal o comando date
        pid_t N2 = fork();
        if(N2<0)
        {
            printf("Erro ao criar filho N2");
            exit(1);
        }
        wait(NULL);
        if(!N2) execlp("whoami", "whoami", NULL); //Executando no terminal o comando whoami
        while (*status == 0);
        printf("Ecerrando processo filho F1 de pid = %d. Processo pai de pid = %d\n", getpid(), pid_pai);
        
    }

    if(filho1){
        filho2 = fork(); 
        if(filho2<0)//Filho 2 criado com sucesso
        {
            printf("Erro ao criar filho F2");
            exit(1);
        }
        if(!filho2){
            pid_t N3 = fork();
            if(N3<0)
            {
                printf("Erro ao criar filho N3");
                exit(1);
            }
            wait(NULL);
            if(!N3) execlp("pwd", "pwd", NULL); //Executando no terminal o comando pwd
            pid_t N4 = fork();
            if(N4<0)
            {
                printf("Erro ao criar filho N4");
                exit(1);
            }
            wait(NULL);
            if(!N4) execlp("/bin/ls", "ls", NULL); //Executando no terminal o comando ls
            //////////////////
            *status = 1;  
            printf("Ecerrando processo filho F2 de pid = %d. Processo pai de pid = %d\n", getpid(), pid_pai);
        }
    }
    wait(NULL);
    wait(NULL);



    if(filho1 && filho2) //Se os dois processos filhos são diferentes de 0 (já esão encerrados), printa o encerramento do pai
        printf("Encerrando processo pai de pid = %d", pid_pai);

    return 0;
}
