#include <stdio.h>
#include <stdlib.h>

//Prototipo de Funçao
int somar (int a, int b);

//Main
int main(){
    int a, b, resultado;

    printf("Digite o valor de a: ");
    scanf("%d", &a);
    printf("Digite o valor de b: ");
    scanf("%d", &b);

    resultado = somar(a,b);
    printf("A soma de %d e %d é: %d", a, b, resultado);

    return 0;
}

//Funçao
int somar(int a, int b){
    int resultado = a+b;
    return resultado;
}