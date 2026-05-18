#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
    FILE *arquivo;
    int a=0;
    int numlido;

    arquivo = fopen("Teste.rtf", "w+");

    if(arquivo == NULL){
        printf("Erro na abertura do arquivo");
        return 1;
    }

    fprintf(arquivo, 1);

    if (fscanf(arquivo, "%d", numlido) == 1) { // Usa %99s para evitar overflow
        printf("Estava escrito no arquivo: %d\n", numlido);
    } else {
        printf("Erro ao ler do arquivo\n");
    }

    fclose(arquivo);

    return 0;
}