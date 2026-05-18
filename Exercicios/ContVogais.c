#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 30

//Prototipo
int contaVogais(char *frase);

int main(){
    char frase[N];
    int vogais;

    printf("Digite uma palavra de ate 10 caracteres: ");
    scanf("%s", frase);

    vogais = contaVogais(frase);
    printf("A palavra %s tem %d vogais\n", frase, vogais);

    return 0;
}

int contaVogais(char *frase){
    int contador = 0;

    for(int i=0;i<N;i++){
        if (frase[i] == 'a' || frase[i] == 'A')
            contador++;
        else if (frase[i] == 'e' || frase[i] == 'E')
            contador++;
        else if (frase[i] == 'i' || frase[i] == 'I')
            contador++;
        else if (frase[i] == 'o' || frase[i] == 'O')
            contador++;
        else if (frase[i] == 'u' || frase[i] == 'U')
            contador++;
        else if (frase[i] == '\0')
            break;
            
    }

    return contador;
}