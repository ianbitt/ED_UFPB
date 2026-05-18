//Este código calcula o n-ésimo termo sequência de Fibonacci
#include <stdio.h>

//Funçöes
int fatorial(int n);

//Main
int main(){
    int n , fat;

    printf("Digite o valor de n: ");
    scanf("%d", &n);
    
    fat = fatorial(n);

    printf("O fatorial de %d é: %d", n, fat);
    return 0;
}

int fatorial(int n){
    int a;
   if (n == 1)
   {
    return(1);
   }
   else
   {
    a = fatorial(n-1);
    return (n * a);
   }
}